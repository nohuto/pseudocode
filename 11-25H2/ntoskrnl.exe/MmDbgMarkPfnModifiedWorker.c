/*
 * XREFs of MmDbgMarkPfnModifiedWorker
 * Callers:
 *     ExpDebuggerWorker
 * Callees:
 *     MiCaptureDirtyBitToPfn
 *     MiCompactDebuggerPatchTable
 *     MiLockPageInline
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPage
 */

__int64 MmDbgMarkPfnModifiedWorker()
{
  __int64 v0; // rsi
  __int64 *v1; // r14
  __int64 v2; // rbp
  unsigned __int8 v3; // di
  unsigned __int64 v4; // rbx
  __int64 v5; // r15

  v0 = 0LL;
  v1 = qword_140E30468;
  do
  {
    if ( (*v1 & 1) != 0 )
    {
      v2 = *v1 - 1;
      _InterlockedExchange64(&qword_140E30468[v0], 0LL);
      v3 = MiLockPageInline(v2);
      v4 = MiCaptureDirtyBitToPfn(v2);
      MiRemoveLockedPageChargeAndDecRef(v2);
      v5 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v2 + 40) >> 43) & 0x3FFLL));
      MiUnlockPage(v2, v3);
      if ( v4 )
      {
        MiReleasePageFileInfo(v5, v4, 0);
      }
    }
    v0 = (unsigned int)(v0 + 1);
    ++v1;
  }
  while ( (unsigned int)v0 < 0x20 );
  return MiCompactDebuggerPatchTable(0);
}
