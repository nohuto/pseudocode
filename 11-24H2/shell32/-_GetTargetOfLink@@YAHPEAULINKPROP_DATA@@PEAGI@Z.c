/*
 * XREFs of ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z @ 0x18048AC28
 * Callers:
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048AD20 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _LinkCheckThreadProc @ 0x18048C9A0 (_LinkCheckThreadProc.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18048ABD0 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 */

__int64 __fastcall _GetTargetOfLink(HWND *a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPWSTR FilePart; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR FileName[264]; // [rsp+250h] [rbp-228h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)_GetPathAndArgs(a1, v7, a3, 0LL, 0) >= 0 )
  {
    if ( v7[0] )
    {
      FilePart = 0LL;
      if ( (unsigned int)SHExpandEnvironmentStringsW(v7, FileName, 260LL) )
        return SearchPathW(0LL, FileName, L".EXE", 0x104u, a2, &FilePart);
    }
  }
  return v3;
}
