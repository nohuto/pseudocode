/*
 * XREFs of IpsLbInitializeProvider @ 0x14025FEF4
 * Callers:
 *     IpsLbStartNmrClient @ 0x14025FFE0 (IpsLbStartNmrClient.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpsLbInitializeProvider(__int64 a1, __int16 a2)
{
  PIO_WORKITEM WorkItem; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_WORD *)a1 = a2;
  WorkItem = IoAllocateWorkItem(IpsLbGlobalState);
  *(_QWORD *)(a1 + 40) = WorkItem;
  return WorkItem == 0LL ? 0xC000009A : 0;
}
