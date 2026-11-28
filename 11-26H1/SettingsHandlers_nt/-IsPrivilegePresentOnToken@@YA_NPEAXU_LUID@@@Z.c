/*
 * XREFs of ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x180236BC8
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180236C90 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x180236914 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 */

char __fastcall IsPrivilegePresentOnToken(void *a1, struct _LUID a2, DWORD a3)
{
  DWORD LowPart; // ebx
  char v4; // di
  __int64 i; // rdx
  LONG HighPart; // [rsp+3Ch] [rbp+14h]
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  HighPart = a2.HighPart;
  hMem = 0LL;
  LowPart = a2.LowPart;
  v4 = 0;
  if ( SHQueryToken<_TOKEN_PRIVILEGES>(a1, a2.LowPart, a3, &hMem) >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)hMem; i = (unsigned int)(i + 1) )
    {
      if ( LowPart == *((_DWORD *)hMem + 3 * i + 1) && HighPart == *((_DWORD *)hMem + 3 * i + 2) )
      {
        v4 = 1;
        break;
      }
      v4 = 0;
    }
    LocalFree(hMem);
  }
  return v4;
}
