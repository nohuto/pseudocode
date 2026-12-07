/*
 * XREFs of PopPowerRequestStatsInitialize
 * Callers:
 *     PopPowerRequestInitialize
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     RtlInitUnicodeString
 *     SleepstudyHelperCreateLibraryEx
 */

__int64 PopPowerRequestStatsInitialize()
{
  unsigned int v0; // ebx
  PKSPIN_LOCK *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax
  PCWSTR SourceString; // [rsp+20h] [rbp-68h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-60h]
  _BYTE v6[4]; // [rsp+30h] [rbp-58h] BYREF
  int v7; // [rsp+34h] [rbp-54h]
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF

  SourceString = (PCWSTR)0x5451575000000001LL;
  v7 = 0;
  LODWORD(v5) = 4;
  if ( (int)SleepstudyHelperCreateLibraryEx(&SourceString, &PopPowerRequestSleepstudyHandle) < 0 )
  {
    PopPowerRequestSleepstudyHandle = 0LL;
  }
  memset_0(v6, 0, 0x40uLL);
  v0 = 0;
  SourceString = L"Audio Active";
  v1 = (PKSPIN_LOCK *)PopPowerRequestStatsScenarioBlockers;
  v5 = L"Mobile Hotspot";
  v2 = 0LL;
  do
  {
    RtlInitUnicodeString(&DestinationString, (&SourceString)[v2]);
    result = PopPowerRequestStatsCreateSleepstudyBlocker((__int64)v6, 8 - (unsigned int)(v0 != 0), v1);
    if ( (int)result < 0 )
    {
      PopPowerRequestStatsScenarioBlockers[v2] = 0LL;
    }
    ++v0;
    ++v1;
    ++v2;
  }
  while ( v0 < 2 );
  return result;
}
