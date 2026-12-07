/*
 * XREFs of ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 * Callers:
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callees:
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

BOOL __fastcall CWinHttpConnectionT<CEmptyType>::CompleteRequest(__int64 a1, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  *(_DWORD *)(a1 + 224) = a2;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 216));
  *(_DWORD *)(a1 + 80) = 0;
  v3 = *(void **)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v3 )
  {
    WinHttpCloseHandle(v3);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 228), 1);
  v4 = *(void **)(a1 + 104);
  if ( !v4 )
  {
    v4 = 0LL;
  }
  return SetEvent(v4);
}
