/*
 * XREFs of ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callees:
 *     ??1CResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(
        void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF) == 1 )
    {
      CWinHttpConnectionT<CEmptyType>::CResponseInfo::~CResponseInfo((__int64)v1);
      operator delete(v1);
    }
    *a1 = 0LL;
  }
}
