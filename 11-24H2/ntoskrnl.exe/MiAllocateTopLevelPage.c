/*
 * XREFs of MiAllocateTopLevelPage
 * Callers:
 *     MiAllocateProcessShadow
 *     MmCreateProcessAddressSpace
 * Callees:
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetProcessPartition
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiInitializeSelfmap
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnContainingFrame
 *     MiWaitForFreePage
 */

__int64 __fastcall MiAllocateTopLevelPage(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 ProcessPartition; // r14
  int v5; // r8d
  unsigned int NextPageColor; // ebx
  char v7; // r12
  unsigned __int8 v8; // al
  char v9; // r15
  struct _KTHREAD *CurrentThread; // rsi
  __int64 SlabPage; // rdi
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF

  v13[0] = 0LL;
  ProcessPartition = MiGetProcessPartition(a1);
  MiInitializePageColorBase(v3 + 1024, 3, v5, (__int64)v13);
  NextPageColor = MiGetNextPageColor((__int64)v13);
  v7 = 0;
  v8 = *(_BYTE *)(a1 + 1774);
  v9 = -1;
  CurrentThread = 0LL;
  if ( v8 != 0xFF )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 2;
    v9 = CurrentThread[1].SavedApcStateFill[15];
    CurrentThread[1].SavedApcStateFill[15] = v8;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(a1 + 1774) != 0xFF )
    {
      SlabPage = MiGetSlabPage(ProcessPartition, 8, NextPageColor, 0xCu, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
      if ( SlabPage != -1 )
      {
        break;
      }
    }
    SlabPage = MiGetPage(ProcessPartition, NextPageColor, 48);
    if ( SlabPage != -1 )
    {
      break;
    }
    MiWaitForFreePage(ProcessPartition, v7);
  }
  if ( *(_BYTE *)(a1 + 1774) != 0xFF )
  {
    CurrentThread[1].SavedApcStateFill[15] = v9;
  }
  MiSetPfnContainingFrame(48 * SlabPage - 0x220000000000LL, SlabPage);
  *(_QWORD *)(48 * SlabPage - 0x220000000000LL) = 0LL;
  MiInitializePfnForOtherProcess(SlabPage, 0xFFFFF6FB7DBEDF68uLL, SlabPage, 512);
  MiSetPageTablePfnBuddy(48 * SlabPage - 0x220000000000LL, a1, 0);
  MiInitializeSelfmap(SlabPage);
  return SlabPage;
}
