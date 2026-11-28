/*
 * XREFs of ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024EB70
 * Callers:
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x18024E9F4 (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18024EDCC (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024FD8C (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x180250614 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180250AE4 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180250164 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 */

BOOL __fastcall CWinHttpConnectionT<CEmptyType>::CompleteRequest(__int64 a1, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  *(_DWORD *)(a1 + 224) = a2;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(a1 + 216);
  *(_DWORD *)(a1 + 80) = 0;
  v3 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v3 )
    WinHttpCloseHandle(v3);
  _InterlockedExchange((volatile __int32 *)(a1 + 228), 1);
  v4 = *(void **)(a1 + 104);
  if ( !v4 )
    v4 = 0LL;
  return SetEvent(v4);
}
