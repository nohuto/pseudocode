/*
 * XREFs of SdbGuestHostArchsToRuntimePlatformFlag
 * Callers:
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbGuestHostArchsToRuntimePlatformFlag(__int16 a1, __int16 *a2)
{
  __int64 v3; // rbx
  __int16 v4; // dx
  int ProcessWowInfo; // eax
  unsigned __int64 i; // rax
  __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == -1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  v8 = -1;
  if ( !a2 || (v4 = *a2, v8 = v4, v4 == -1) )
  {
    ProcessWowInfo = AslEnvGetProcessWowInfo(&v8, 0LL);
    if ( ProcessWowInfo < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbGuestHostArchsToRuntimePlatformFlag",
        248LL,
        (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
        ProcessWowInfo);
      return 0LL;
    }
    v4 = v8;
  }
  for ( i = 0LL; i < 16; i += 2LL )
  {
    if ( a1 == WORD2(qword_14003D9A0[i]) && v4 == HIWORD(qword_14003D9A0[i]) )
    {
      return LODWORD(qword_14003D9A0[2 * v3 + 1]);
    }
    ++v3;
  }
  return 0LL;
}
