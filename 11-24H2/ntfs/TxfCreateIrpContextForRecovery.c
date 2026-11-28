/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1400BA090
 * Callers:
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x140262924 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  memset((void *)a2, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
    *(_WORD *)(v8 + 2) = 648;
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 96));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 428) |= 0x80008u;
  return 0LL;
}
