/*
 * XREFs of IopLiveDumpGenerateIptSecondaryData
 * Callers:
 *     IopLiveDumpCollectPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 *     memmove
 */

char IopLiveDumpGenerateIptSecondaryData()
{
  __int64 v0; // rdi
  __int64 MillisecondCounter; // rsi
  void **v2; // rbx
  __int64 v3; // rcx
  unsigned int v4; // eax
  void *v5; // rdx
  int v6; // eax
  __int64 v7; // rax

  v0 = IopLiveDumpContext;
  MillisecondCounter = 0LL;
  if ( (*(_DWORD *)(IopLiveDumpContext + 80) & 0x80u) != 0 )
  {
    MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  }
  v2 = (void **)(v0 + 1048);
  v3 = *(_QWORD *)(v0 + 1048);
  if ( v3 )
  {
    *(_DWORD *)(v0 + 1088) = 0;
    *(_QWORD *)(v0 + 1080) = v3;
    guard_dispatch_icall_no_overrides(2LL);
    v4 = *(_DWORD *)(v0 + 1088);
    if ( v4 && *(_DWORD *)(v0 + 1056) >= v4 )
    {
      v5 = *(void **)(v0 + 1080);
      if ( *v2 != v5 )
      {
        memmove(*v2, v5, v4);
        *(_QWORD *)(v0 + 1080) = *v2;
        v4 = *(_DWORD *)(v0 + 1088);
      }
      if ( v4 && *(_QWORD *)(v0 + 1000) )
      {
        guard_dispatch_icall_no_overrides(7LL);
      }
    }
    else
    {
      *(_QWORD *)(v0 + 1080) = 0LL;
      *(_DWORD *)(v0 + 1088) = 0;
    }
  }
  v6 = *(_DWORD *)(v0 + 80);
  if ( (v6 & 0x80u) != 0 )
  {
    v7 = IopLiveDumpGetMillisecondCounter(0);
    LOBYTE(v6) = IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration(v0, v7 - MillisecondCounter);
  }
  return v6;
}
