/*
 * XREFs of MiAllocateMappedWriterMdls
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     KeSetEvent
 *     MiAllocateModWriterEntry
 *     MiLockPartitionMappedWriter
 *     MiUnlockPartitionMappedWriter
 */

__int64 __fastcall MiAllocateMappedWriterMdls(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned int v6; // esi
  unsigned int v7; // edi
  _DWORD *ModWriterEntry; // rax
  _QWORD *v9; // rdx
  bool v10; // zf

  if ( *(_DWORD *)(a1 + 668) )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  MiLockPartitionMappedWriter(a1, (__int64)CurrentThread);
  if ( *(_DWORD *)(a1 + 668) )
  {
    MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
    return 0LL;
  }
  LODWORD(v4) = 20;
  v5 = *(_QWORD *)(a1 + 18512) >> 15;
  if ( v5 >= 0x14 )
  {
    v4 = *(_QWORD *)(a1 + 18512) >> 15;
    if ( v5 > 0x80 )
    {
      LODWORD(v4) = 128;
    }
  }
  v6 = 0;
  *(_DWORD *)(a1 + 664) = v4;
  v7 = 0;
  while ( v7 < 4 )
  {
    ModWriterEntry = MiAllocateModWriterEntry(a1, 16LL, 1);
    if ( !ModWriterEntry )
    {
      if ( !v7 )
      {
        v6 = -1073741670;
        goto LABEL_18;
      }
      break;
    }
    ModWriterEntry[10] |= 1u;
    *((_QWORD *)ModWriterEntry + 7) = a1;
    v9 = *(_QWORD **)(a1 + 688);
    if ( *v9 != a1 + 680 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)ModWriterEntry = a1 + 680;
    ++v7;
    *((_QWORD *)ModWriterEntry + 1) = v9;
    *v9 = ModWriterEntry;
    *(_QWORD *)(a1 + 688) = ModWriterEntry;
  }
  v10 = *(_BYTE *)(a1 + 720) == 0;
  *(_DWORD *)(a1 + 668) = v7;
  if ( !v10 )
  {
    *(_BYTE *)(a1 + 720) = 0;
    KeSetEvent((PRKEVENT)(a1 + 696), 0, 0);
  }
LABEL_18:
  MiUnlockPartitionMappedWriter(a1, (__int64)CurrentThread);
  return v6;
}
