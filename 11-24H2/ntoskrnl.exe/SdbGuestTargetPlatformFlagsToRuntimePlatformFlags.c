/*
 * XREFs of SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslEnvGetProcessWowInfo
 *     AslLogCallPrintf
 *     SdbGuestHostArchsToRuntimePlatformFlag
 */

__int64 __fastcall SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(int a1)
{
  unsigned int v1; // edi
  int ProcessWowInfo; // eax
  unsigned __int64 i; // rbx
  __int16 v4; // r8
  unsigned __int64 j; // rcx
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+52h] [rbp+Ah]

  v8 = HIWORD(a1);
  v7 = 0;
  v1 = 0;
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v7, 0LL);
  if ( ProcessWowInfo >= 0 )
  {
    for ( i = 0LL; i < 0x3C; i += 12LL )
    {
      if ( (*(_DWORD *)((_BYTE *)qword_14003DA28 + i) & 0x1F) != 0 )
      {
        v4 = *(_WORD *)((char *)&qword_14003D9A8[15] + i + 4);
        for ( j = 0LL; j < 0x80; j += 16LL )
        {
          if ( *(_WORD *)((char *)&unk_140E0A1F0 + j) == v7 && *(_WORD *)((char *)&unk_140E0A1F2 + j) == v4 )
          {
            v1 |= SdbGuestHostArchsToRuntimePlatformFlag(v4, &v7);
            break;
          }
        }
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGuestTargetPlatformFlagsToRuntimePlatformFlags",
      325LL,
      (__int64)"AslEnvGetProcessWowInfo failed to determine processor info [%x]",
      ProcessWowInfo);
  }
  return v1;
}
