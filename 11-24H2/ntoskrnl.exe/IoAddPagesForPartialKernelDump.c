/*
 * XREFs of IoAddPagesForPartialKernelDump
 * Callers:
 *     IoWriteCrashDump
 * Callees:
 *     ExpHeapDumpEnumLargeAllocs
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopCompactRemovePagesArray
 *     IopDumpCallRemovePagesCallbacks
 *     IoSaveBugCheckProgress
 *     MmIsAddressValidEx
 */

__int64 __fastcall IoAddPagesForPartialKernelDump(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6,
        unsigned __int64 a7)
{
  unsigned int i; // ebx
  __int64 j; // rdi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // ebx
  unsigned __int64 v17; // rcx
  unsigned int v19; // [rsp+38h] [rbp-20h]

  AvailablePagesForPartialDump = *(_QWORD *)(CrashdmpDumpBlock + 1424);
  IopDumpCallRemovePagesCallbacks(a1);
  IoSaveBugCheckProgress(34);
  if ( MmIsAddressValidEx((__int64)IopRemoveLargeAllocsFromPartialDump, 0LL) )
  {
    for ( i = 0; i < dword_140E6C010; ++i )
    {
      for ( j = 0LL; (unsigned int)j <= 1; j = (unsigned int)(j + 1) )
      {
        v13 = *((_QWORD *)&unk_140E6C040 + 1048 * i + j);
        if ( v13 && (int)ExpHeapDumpEnumLargeAllocs(v13) < 0 )
        {
          goto LABEL_9;
        }
      }
    }
  }
LABEL_9:
  IoSaveBugCheckProgress(40);
  IopCompactRemovePagesArray();
  v14 = IopAddMiniDumpPagesToPartialKernelDump(a1, a2, a3, a4, a5, a6, a7, v19);
  v16 = v14;
  if ( v14 >= 0 )
  {
    v14 = IopAddLiveDumpPagesToPartialKernelDump(a1, a2, (unsigned __int64)a3, v15, a5);
    v16 = v14;
  }
  if ( v14 == -1073741789 )
  {
    *(_DWORD *)(CrashdmpDumpBlock + 1368) |= 0x10u;
    v16 = 0;
  }
  v17 = *(_QWORD *)(CrashdmpDumpBlock + 1424);
  if ( v17 > AvailablePagesForPartialDump )
  {
    *(_QWORD *)(*(_QWORD *)(CrashdmpDumpBlock + 8) + 40LL) = v17 - AvailablePagesForPartialDump;
  }
  IoSaveBugCheckProgress(42);
  return v16;
}
