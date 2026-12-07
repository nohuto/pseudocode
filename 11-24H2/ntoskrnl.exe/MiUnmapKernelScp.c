/*
 * XREFs of MiUnmapKernelScp
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteWsle
 */

__int64 __fastcall MiUnmapKernelScp(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // r12
  __int64 v3; // r15
  __int64 *ProcessorFlushList; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  char v7; // r13
  __int64 v9; // r13
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  char WsleContents; // al
  __int64 v13; // rcx
  __int64 ContainingPageTable; // rax
  __int64 v15; // rcx
  char v16; // [rsp+70h] [rbp+8h]
  __int64 v17; // [rsp+78h] [rbp+10h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  v2 = *(_QWORD *)(a1 + 48)
     + ((dword_140E3762C + dword_140E37630) & 0xFFFFF000)
     + ((((_WORD)dword_140E3762C + (_WORD)dword_140E37630) & 0xFFF) != 0 ? 0x1000 : 0)
     + (*(_DWORD *)(a1 + 64) & 0xFFFFF000);
  v3 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  ProcessorFlushList = 0LL;
  v17 = qword_140E2D8C0;
  v5 = 0LL;
  v16 = MiLockWorkingSetShared((__int64)&unk_140E37EC0);
  v7 = v16;
  if ( !dword_140E2D8BC )
  {
    goto LABEL_2;
  }
  v9 = v17;
  do
  {
    v10 = *(_QWORD *)(v9 + 8 * v5 + 48);
    v11 = v3 + 8 * v5;
    v18 = v10;
    if ( v1 )
    {
      if ( (v11 & 0xFFF) != 0 )
      {
        goto LABEL_6;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)&unk_140E37EC0, v1);
    }
    v1 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)&unk_140E37EC0, v1);
LABEL_6:
    if ( *(_QWORD *)v11 )
    {
      WsleContents = MiGetWsleContents(v10, v2 + (unsigned int)((_DWORD)v5 << 12));
      MiWriteWsle(v13, v2 + (unsigned int)((_DWORD)v5 << 12), WsleContents & 0xF0 | 0xA);
      *(_QWORD *)v11 = CLFS_LSN_NULL_EXT;
      if ( !ProcessorFlushList )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList(
          (__int64)ProcessorFlushList,
          (__int64)&unk_140E37EC0,
          *((_DWORD *)ProcessorFlushList + 3),
          0,
          1);
      }
      MiInsertTbFlushEntry((__int64)ProcessorFlushList, v2 + (unsigned int)((_DWORD)v5 << 12), 1LL, 0);
      MiLockAndDecrementShareCount(48 * v18 - 0x220000000000LL, 2);
      ContainingPageTable = MiGetContainingPageTable(v3 + 8 * v5);
      MiLockAndDecrementShareCount(48 * ContainingPageTable - 0x220000000000LL, 2);
      MiDecreaseUsedPtes(v15, v1, 1u);
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < dword_140E2D8BC );
  v7 = v16;
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  if ( v1 )
  {
    MiUnlockPageTable((__int64)&unk_140E37EC0, v1);
  }
LABEL_2:
  LOBYTE(v6) = v7;
  return MiUnlockWorkingSetShared(&unk_140E37EC0, v6);
}
