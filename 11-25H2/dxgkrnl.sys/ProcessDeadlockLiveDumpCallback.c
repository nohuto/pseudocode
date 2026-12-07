/*
 * XREFs of ?ProcessDeadlockLiveDumpCallback@@YAJPEAXP6AJ0PEBU_GUID@@0K@ZK_K3330@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?TdrCollectBugcheckSecondaryDumpData@@YAKPEAXK_N1@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ProcessDeadlockLiveDumpCallback(
        void *a1,
        int (*a2)(void *, const struct _GUID *, void *, unsigned int))
{
  __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  unsigned int v7; // eax
  int v8; // eax

  v4 = ((unsigned int)TdrCollectBugcheckSecondaryDumpData(0LL, 0xFFFFFFFF, 1, 0) + 4095) & 0xFFFFF000;
  v5 = (char *)operator new[]((unsigned int)v4, 0x4B677844u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( v5 )
  {
    v7 = TdrCollectBugcheckSecondaryDumpData(v5, v4, 1, 0);
    v8 = ((__int64 (__fastcall *)(void *, __int128 *, char *, _QWORD))a2)(a1, &WdDxgkSecondaryDataGUID, v6, v7);
    v4 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 12476;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"AddSecondaryDataRoutine failed with status 0x%I64x",
        v4,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
  }
  else
  {
    WdLogSingleEntry1(6LL, v4);
    WdLogGlobalForLineNumber = 12484;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating live dump data (size 0x%I64x)",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v4) = -1073741801;
  }
  return (unsigned int)v4;
}
