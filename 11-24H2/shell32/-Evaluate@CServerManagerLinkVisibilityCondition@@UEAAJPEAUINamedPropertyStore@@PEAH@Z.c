/*
 * XREFs of ?Evaluate@CServerManagerLinkVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C5E40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180140F18 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CServerManagerLinkVisibilityCondition::Evaluate(
        CServerManagerLinkVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  unsigned int v4; // ebx
  bool v5; // zf
  int v6; // eax
  signed int LastError; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  *a3 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\system32\\ServerManager.exe", pszPath, 260LL) )
  {
    if ( !PathFileExistsW(pszPath) || (v5 = (unsigned int)IsOS_OS_ANYSERVER() == 0, v6 = 1, v5) )
      v6 = 0;
    *a3 = v6;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
