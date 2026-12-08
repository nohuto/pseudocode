/*
 * XREFs of MiReplaceImportEntry
 * Callers:
 *     MiReplacePatchImportEntry
 *     MmReplaceImportEntriesForVerifier
 *     MmReplaceImportEntry
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetAnyMultiplexedVm
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiReplaceImportEntry(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, ULONG_PTR BugCheckParameter4)
{
  PVOID v6; // rax
  __int64 result; // rax
  ULONG_PTR v8; // r14
  unsigned __int64 v9; // rdi
  _KPROCESS *AnyMultiplexedVm; // rsi
  unsigned __int8 v11; // r12
  volatile unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  int v14; // ebp
  ULONG_PTR v15; // r15
  ULONG_PTR *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR v20; // [rsp+80h] [rbp+18h]
  ULONG v21; // [rsp+88h] [rbp+20h] BYREF

  v20 = BugCheckParameter4;
  v21 = 0;
  v6 = RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &v21);
  if ( !v6 || !v21 || a2 < (unsigned __int64)v6 || a2 >= (unsigned __int64)v6 + v21 )
  {
    KeBugCheckEx(0x1Au, 0x1014uLL, BugCheckParameter2, a2, BugCheckParameter4);
  }
  _InterlockedIncrement64(&qword_140E2DB18);
  result = MI_IS_PHYSICAL_ADDRESS(a2);
  if ( (_DWORD)result )
  {
    *(_QWORD *)a2 = BugCheckParameter4;
    return result;
  }
  v8 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = 0LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v11 = MiLockWorkingSetShared(AnyMultiplexedVm);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v9 )
      {
        if ( ((a2 >> 9) & 0xFF8) != 0 )
        {
          goto LABEL_12;
        }
        MiUnlockPageTable((__int64)AnyMultiplexedVm, v9);
      }
      v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)AnyMultiplexedVm, v9);
LABEL_12:
      v12 = *(_QWORD *)v8;
      if ( (*(_QWORD *)v8 & 1) != 0 )
      {
        break;
      }
      MiUnlockPageTable((__int64)AnyMultiplexedVm, v9);
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v11);
      MiLockWorkingSetShared(AnyMultiplexedVm);
      MiLockNestedPageTable((__int64)AnyMultiplexedVm, v9);
    }
    v13 = 48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( *(__int64 *)(v13 + 40) >= 0 )
    {
      break;
    }
    v14 = MiCopyOnWrite(a2, (volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
    if ( v14 < 0 )
    {
      MiUnlockPageTable((__int64)AnyMultiplexedVm, v9);
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v11);
      MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v14, 0LL);
      MiLockWorkingSetShared(AnyMultiplexedVm);
      MiLockNestedPageTable((__int64)AnyMultiplexedVm, v9);
    }
  }
  v15 = v20;
  if ( (v12 & 0x42) != 0 )
  {
    *(_QWORD *)a2 = v20;
  }
  else
  {
    v16 = (ULONG_PTR *)((a2 & 0xFFF) + MiMapPageInHyperSpaceWorker((v12 >> 12) & 0xFFFFFFFFFFLL, 0LL, 0x80000000));
    *v16 = v15;
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v16, 0x11u, 0x80000000);
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    v17 = MiCaptureDirtyBitToPfn(v13);
    v18 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v13 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v17 )
    {
      MiReleasePageFileInfo(v18, v17, 1);
    }
  }
  MiUnlockPageTable((__int64)AnyMultiplexedVm, v9);
  LOBYTE(result) = MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v11);
  return result;
}
