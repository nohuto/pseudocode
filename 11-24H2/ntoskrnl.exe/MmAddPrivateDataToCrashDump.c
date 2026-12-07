/*
 * XREFs of MmAddPrivateDataToCrashDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddPfnDatabase
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAddPartitionDataToCrashDump
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall MmAddPrivateDataToCrashDump(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  __int64 *v6; // r14
  __int64 v7; // rbp
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = MmAddRangeToCrashDump(a1, MmPfnDatabase, 48 * (qword_140E2DD60 + 1));
    if ( v5 < 0 )
    {
      v2 = v5;
    }
  }
  if ( (a2 & 2) != 0 && (_DWORD)KeNumberProcessors_0 )
  {
    v6 = KiProcessorBlock;
    v7 = (unsigned int)KeNumberProcessors_0;
    do
    {
      v8 = guard_dispatch_icall_no_overrides(a1);
      ++v6;
      if ( v8 < 0 )
      {
        v2 = v8;
      }
      --v7;
    }
    while ( v7 );
  }
  if ( (a2 & 4) != 0 )
  {
    v9 = MmAddRangeToCrashDump(a1, (unsigned __int64)PsNtosImageBase, PsNtosImageEnd - (_QWORD)PsNtosImageBase);
    if ( v9 < 0 )
    {
      v2 = v9;
    }
  }
  if ( (a2 & 8) != 0 )
  {
    v10 = MmAddRangeToCrashDump(a1, (unsigned __int64)PsHalImageBase, PsHalImageEnd - (_QWORD)PsHalImageBase);
    if ( v10 < 0 )
    {
      v2 = v10;
    }
  }
  if ( (a2 & 0x10) != 0 )
  {
    v11 = MiAddPartitionDataToCrashDump(a1);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
  }
  return v2;
}
