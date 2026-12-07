/*
 * XREFs of ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MemoryFree@@YAXPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(
        _QWORD **a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    {
      v3 = (void *)v2[1];
      if ( v3 )
      {
        MemoryFree(v3);
        v2[1] = 0LL;
      }
      operator delete(v2);
    }
    *a1 = 0LL;
  }
}
