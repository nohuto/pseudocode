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
  ULONG *v6; // r14
  __int64 v7; // rbp
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // rdx
  int v11; // eax
  int v12; // eax

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = MmAddRangeToCrashDump(a1, MmPfnDatabase, 48 * (qword_140E2DE60 + 1));
    if ( v5 < 0 )
    {
      v2 = v5;
    }
  }
  if ( (a2 & 2) != 0 && (_DWORD)KeNumberProcessors_0 )
  {
    v6 = &KiProcessorBlock;
    v7 = (unsigned int)KeNumberProcessors_0;
    do
    {
      v8 = guard_dispatch_icall_no_overrides(
             a1,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 8LL) + 184LL) + 40LL) >> 12,
             1LL);
      v6 += 2;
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
    v10 = *(_QWORD *)&KeNumberProcessorsGroup0[17];
    v11 = MmAddRangeToCrashDump(a1, v10, PsHalImageEnd - v10);
    if ( v11 < 0 )
    {
      v2 = v11;
    }
  }
  if ( (a2 & 0x10) != 0 )
  {
    v12 = MiAddPartitionDataToCrashDump(a1);
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
  }
  return v2;
}
