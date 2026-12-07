/*
 * XREFs of ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 *     xxxBeginPaint
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetOrClrWF
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendNCPaint(struct tagWND *a1, HRGN a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  SetOrClrWF(0, a1, 0x108u, 1);
  if ( a1 == *(struct tagWND **)(*((_QWORD *)PtiCurrent(v5, v4) + 59) + 144LL)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) == 0 )
  {
    SetOrClrWF(1, a1, 0x40u, 1);
    SetOrClrWF(0, a1, 0x101u, 1);
    goto LABEL_6;
  }
  if ( a2 )
  {
LABEL_6:
    xxxSendTransformableMessageTimeout(a1, 0x85u, 0, 0, 0LL, 1, 1);
  }
}
