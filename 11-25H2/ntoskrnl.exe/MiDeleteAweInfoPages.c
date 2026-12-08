/*
 * XREFs of MiDeleteAweInfoPages
 * Callers:
 *     MiCleanProcessPhysicalPages
 *     MiDeleteSectionAwe
 * Callees:
 *     MiFreeContiguousLargePageRun
 *     MiFreeMdlPageRun
 *     MiGetAweInfoPartition
 *     MiGetProcessPartition
 *     MiLockAwePagesExclusive
 *     MiPageChainCount
 *     MiReturnCrossPartitionCharges
 *     MiUnlockAwePagesExclusive
 *     RtlClearBitsEx
 *     RtlFindNextForwardRunClearEx
 *     RtlFindSetBitsEx
 */

__int64 __fastcall MiDeleteAweInfoPages(__int64 a1)
{
  __int64 v1; // rdi
  ULONG64 v3; // rsi
  __int64 v4; // r12
  __int64 Process; // rbx
  __int64 AweInfoPartition; // r14
  struct _KTHREAD *v7; // r8
  _RTL_BITMAP_EX *v8; // rbp
  __int64 v9; // r13
  ULONG64 SetBits; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 NextForwardRunClear; // rax
  unsigned __int64 SizeOfBitMap; // rsi
  unsigned __int64 v14; // rbp
  _RTL_BITMAP_EX *v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbp
  ULONG_PTR v19; // rbx
  int v20; // r8d
  __int64 v21; // rcx
  ULONG64 v23; // [rsp+38h] [rbp-60h]
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-58h]
  unsigned __int64 v25; // [rsp+A0h] [rbp+8h] BYREF
  __int64 i; // [rsp+A8h] [rbp+10h]
  __int64 ProcessPartition; // [rsp+B0h] [rbp+18h]

  v1 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  ProcessPartition = MiGetProcessPartition(Process);
  AweInfoPartition = MiGetAweInfoPartition((_KPROCESS *)a1);
  MiLockAwePagesExclusive(a1, v7);
  v8 = (_RTL_BITMAP_EX *)(a1 + 24);
  v9 = MiPageChainCount((_KPROCESS *)a1);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 || *(_QWORD *)(Process + 1392) )
  {
    do
    {
      SetBits = RtlFindSetBitsEx(v8, 1uLL, v3);
      v11 = SetBits;
      if ( SetBits < v3 || SetBits == -1LL )
      {
        break;
      }
      NextForwardRunClear = RtlFindNextForwardRunClearEx(&v8->SizeOfBitMap, SetBits, &v25);
      SizeOfBitMap = v25;
      v14 = NextForwardRunClear;
      v15 = (_RTL_BITMAP_EX *)(a1 + 24);
      if ( !NextForwardRunClear )
      {
        SizeOfBitMap = v15->SizeOfBitMap;
      }
      v16 = SizeOfBitMap - v11;
      RtlClearBitsEx(v15, v11, v16);
      v17 = v11 + v16 + v14;
      v18 = v9 * v16;
      v19 = v9 * v11;
      v4 += v9 * v16;
      v23 = v17;
      if ( (*(_DWORD *)(a1 + 8) & 8) == 0 )
      {
        v20 = (unsigned __int8)BYTE2(*(_DWORD *)(48 * v19 - 0x21FFFFFFFFE0LL)) >> 6;
        v21 = 48 * v19 - 0x220000000000LL;
        v18 = 0LL;
        for ( i = v21; v16; --v16 )
        {
          if ( (unsigned __int8)BYTE2(*(_DWORD *)(v21 + 32)) >> 6 != v20 )
          {
            if ( v9 == 1 )
            {
              MiFreeMdlPageRun(v19, v18, 0, 0, 0LL);
              if ( AweInfoPartition != ProcessPartition )
              {
                MiReturnCrossPartitionCharges(AweInfoPartition, 4, 1, v18);
              }
            }
            else
            {
              MiFreeContiguousLargePageRun(a1, v19, v18);
            }
            v21 = i;
            v20 = (unsigned __int8)BYTE2(*(_DWORD *)(i + 32)) >> 6;
            v18 = 0LL;
            v19 = 0xAAAAAAAAAAAAAAABuLL * ((i + 0x220000000000LL) >> 4);
          }
          v21 += 48 * v9;
          v18 += v9;
          i = v21;
        }
      }
      if ( v9 == 1 )
      {
        MiFreeMdlPageRun(v19, v18, 0, 0, 0LL);
        if ( AweInfoPartition != ProcessPartition )
        {
          MiReturnCrossPartitionCharges(AweInfoPartition, 4, 1, v18);
        }
      }
      else
      {
        MiFreeContiguousLargePageRun(a1, v19, v18);
      }
      v3 = v23;
      v8 = (_RTL_BITMAP_EX *)(a1 + 24);
    }
    while ( v23 < *(_QWORD *)(a1 + 24) );
    if ( v4 && (*(_DWORD *)(a1 + 8) & 8) == 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(AweInfoPartition + 19624), -v4);
      _InterlockedAdd64((volatile signed __int64 *)(AweInfoPartition + 19648), -v4);
    }
    v1 = v4;
  }
  MiUnlockAwePagesExclusive(a1, CurrentThread);
  return v1;
}
