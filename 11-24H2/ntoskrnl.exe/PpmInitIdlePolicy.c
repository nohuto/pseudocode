/*
 * XREFs of PpmInitIdlePolicy
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PpmConvertTimeFrom
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

NTSTATUS PpmInitIdlePolicy()
{
  ULONGLONG v0; // rax
  unsigned __int64 *v1; // r11
  __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 *v5; // r11
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+10h] BYREF
  ULONG Type; // [rsp+58h] [rbp+18h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF

  Data = 0;
  ResultDataSize = 0;
  Type = 0;
  word_140F07AAC = 0;
  word_140F07C94 = 0;
  dword_140F07AB0 = 50000;
  dword_140F07C98 = 50000;
  v0 = 2 * PopQpcFrequency;
  PopIdleTransitionTimeout = 2 * PopQpcFrequency;
  DestinationString = 0LL;
  word_140F07AB5 = 60;
  word_140F07C9D = 60;
  byte_140F07AB4 = 40;
  byte_140F07C9C = 40;
  if ( !KdPitchDebugger )
  {
    v0 = 90 * PopQpcFrequency;
  }
  PopCoordinatedIdleExitTimeout = v0;
  if ( PpmIdleClusterIdleMitigation )
  {
    PpmIdleClusterIdleMitigationThreshold = PpmConvertTimeFrom((unsigned int)PpmIdleClusterIdleMitigation, 0xF4240uLL);
  }
  v1 = (unsigned __int64 *)&PpmIdleIntervalLimits;
  v2 = 26LL;
  do
  {
    v3 = v1[1];
    if ( v3 != -1LL )
    {
      v4 = PpmConvertTimeFrom(v3, 0x989680uLL);
      *v1 = v4;
    }
    v1 += 3;
    --v2;
  }
  while ( v2 );
  v5 = (unsigned __int64 *)&PpmPackageIdleIntervalLimits;
  v6 = 37LL;
  do
  {
    v7 = v5[1];
    if ( v7 != -1LL )
    {
      v8 = PpmConvertTimeFrom(v7, 0x989680uLL);
      *v5 = v8;
    }
    v5 += 3;
    --v6;
  }
  while ( v6 );
  RtlInitUnicodeString(&DestinationString, L"Power-IdleStatesMax-Enabled");
  result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( result >= 0 && ResultDataSize == 4 && Type == 4 )
  {
    PpmIdleRespectIdleStateMax = Data != 0;
  }
  return result;
}
