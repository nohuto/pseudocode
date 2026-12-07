/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ
 * Callers:
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall SH<void *,SH_HGLOBAL>::Reset(void **a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = GlobalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
