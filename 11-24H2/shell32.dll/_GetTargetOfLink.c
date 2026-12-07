/*
 * XREFs of ?_GetTargetOfLink@@YAHPEAULINKPROP_DATA@@PEAGI@Z
 * Callers:
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     _LinkCheckThreadProc
 * Callees:
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z
 *     __security_check_cookie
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
      if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)v7, (__int64)FileName, 260LL) )
      {
        return SearchPathW(0LL, FileName, L".EXE", 0x104u, a2, &FilePart);
      }
    }
  }
  return v3;
}
