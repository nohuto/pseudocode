/*
 * XREFs of FseWskDisconnectIrpCompletionRoutine @ 0x1401B0D90
 * Callers:
 *     <none>
 * Callees:
 *     FseWskEnqueueOp @ 0x1401B0E38 (FseWskEnqueueOp.c)
 *     WPP_SF_qqd @ 0x1401B1760 (WPP_SF_qqd.c)
 */

__int64 __fastcall FseWskDisconnectIrpCompletionRoutine(__int64 a1, __int64 a2, _SLIST_ENTRY *a3)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v5; // al

  Next = a3[2].Next;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      39LL,
      &WPP_088921ce39d93cff3233e9e0998f669e_Traceguids,
      &Next[2],
      a3,
      *(_DWORD *)(a2 + 48));
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
  LODWORD(Next[3].Next) |= 4u;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v5);
  FseWskEnqueueOp(a3);
  return 3221225494LL;
}
