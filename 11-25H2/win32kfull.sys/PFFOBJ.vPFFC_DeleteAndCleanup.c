/*
 * XREFs of ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?CleanUpPFF@@YAXPEAVPFF@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall PFFOBJ::vPFFC_DeleteAndCleanup(void **this, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v4; // rdx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  SessionState = W32GetSessionState(this, a2);
  SEMOBJ<17>::SEMOBJ<17>(&v7, *(_QWORD *)(SessionState + 96) + 4872LL);
  PFFOBJ::vPFFC_Delete(this, (struct PFFCLEANUP *)&v5);
  SEMOBJ<17>::vUnlock(&v7, v4);
  vCleanupFontFile((struct PFFCLEANUP *)&v5);
}
