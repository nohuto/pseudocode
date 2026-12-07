/*
 * XREFs of ?SetProductVersionInfo@@YAHXZ
 * Callers:
 *     _SetWatermarkStrings
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall SetProductVersionInfo(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  unsigned int v4; // ecx
  char *v5; // r8
  unsigned __int64 v6; // r9

  v1 = 1;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  if ( *(_DWORD *)(v2 + 2164) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    v4 = 126;
    if ( *(_WORD *)(UserSessionState + 53960) <= 0x7Eu )
    {
      v4 = *(unsigned __int16 *)(UserSessionState + 53960);
    }
    v5 = *(char **)(UserSessionState + 53968);
    v6 = v4 >> 1;
    *(_DWORD *)(UserSessionState + 53952) = v6;
    if ( (int)RtlStringCchCopyNW((char *)(UserSessionState + 53824), 64LL, v5, v6) < 0 )
    {
      return 0;
    }
  }
  return v1;
}
