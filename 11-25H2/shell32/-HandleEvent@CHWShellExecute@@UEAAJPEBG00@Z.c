/*
 * XREFs of ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x1803FEA20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CHWShellExecute::HandleEvent(
        CHWShellExecute *this,
        const unsigned __int16 *a2,
        char *a3,
        const unsigned __int16 *a4)
{
  char *v5; // r8
  __int64 result; // rax
  unsigned __int16 v7; // ax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v9[520]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v10[4176]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v5 = (char *)*((_QWORD *)this + 2);
  if ( !v5 )
    return 2147549183LL;
  result = StringCchCopyW((char *)v9, 520LL, v5);
  if ( (int)result >= 0 )
  {
    result = PathSeperateArgs(v9, v10, 2084LL, 0LL);
    if ( (int)result >= 0 )
    {
      v7 = v9[0];
      if ( !v9[0] && a3 )
      {
        result = StringCchCopyW((char *)v9, 520LL, a3);
        if ( (int)result < 0 )
          return result;
        v7 = v9[0];
      }
      if ( v7 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        pExecInfo.lpFile = v9;
        pExecInfo.nShow = 5;
        pExecInfo.lpParameters = (LPCWSTR)v10;
        pExecInfo.fMask = 768;
        return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      }
      else
      {
        return 2147500037LL;
      }
    }
  }
  return result;
}
