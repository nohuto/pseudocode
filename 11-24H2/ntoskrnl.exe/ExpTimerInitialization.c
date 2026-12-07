/*
 * XREFs of ExpTimerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     ExGenRandom
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool ExpTimerInitialization()
{
  unsigned int v0; // edi
  int v1; // ebx
  unsigned int v2; // r8d
  int *v3; // rdx
  unsigned int v4; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v7[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v8; // [rsp+3Ch] [rbp-2Dh]
  int v9; // [rsp+4Ch] [rbp-1Dh]
  int v10; // [rsp+54h] [rbp-15h]
  int v11; // [rsp+5Ch] [rbp-Dh]
  BOOLEAN (__fastcall *v12)(PKTIMER); // [rsp+78h] [rbp+Fh]

  v0 = 0;
  qword_140EFADD8 = (__int64)&ExpWakeTimerList;
  ExpWakeTimerLock = 0LL;
  ExpWakeTimerList = (__int64)&ExpWakeTimerList;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Timer");
  memset_0(v7, 0, 0x78uLL);
  LOWORD(v7[0]) = 120;
  v7[2] = 256;
  v10 = 512;
  v11 = 328;
  v9 = 2031619;
  v8 = ExpTimerMapping;
  v12 = ExpDeleteTimer;
  v1 = ObCreateObjectType(&DestinationString, v7, 0LL, &ExTimerObjectType);
  if ( v1 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IRTimer");
    v11 = 168;
    v12 = (BOOLEAN (__fastcall *)(PKTIMER))ExpDeleteTimer2;
    v1 = ObCreateObjectType(&DestinationString, v7, 0LL, &ExpIRTimerObjectType);
    ExpTimerFreedCookie = ExGenRandom(0);
    *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
    *(_DWORD *)&DestinationString.Length = Feature_AusterityResilientTimers__private_featureState;
    if ( (Feature_AusterityResilientTimers__private_featureState & 0x10) == 0 )
    {
      *(_DWORD *)&DestinationString.Length = Feature_AusterityResilientTimers__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_AusterityResilientTimers__private_descriptor,
        Feature_AusterityResilientTimers__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        DestinationString.Length,
        3,
        (__int64)&Feature_AusterityResilientTimers__private_descriptor);
    }
    v2 = ExpAusterityResilientTimerComponentMask;
    ExAusterityResilientTimersEnabled = 1;
    if ( ExpAusterityResilientTimerComponentMask )
    {
      v3 = (int *)&unk_140E093E4;
      do
      {
        v4 = v2 >> v0++;
        *v3 = v4 & 1;
        v3 += 6;
      }
      while ( v0 < 0x14 );
    }
  }
  return v1 >= 0;
}
