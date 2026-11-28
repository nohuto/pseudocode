/*
 * XREFs of ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ @ 0x18024F1B0
 * Callers:
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x18024FF10 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180250254 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
    return v1 & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
  else
    return 0LL;
}
