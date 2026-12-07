/*
 * XREFs of MmGetImageRetpolineCodePage
 * Callers:
 *     <none>
 * Callees:
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

unsigned __int64 __fastcall MmGetImageRetpolineCodePage(PVOID a1, _QWORD *a2)
{
  PVOID v4; // rt1
  __int64 *DataTableEntryByAddress; // rax
  unsigned __int64 v6; // rbx
  unsigned __int8 v7; // r11
  unsigned __int64 result; // rax

  if ( a1 == PsNtosImageBase || (v4 = *(PVOID *)&KeNumberProcessorsGroup0[17], a1 == v4) )
  {
    *a2 = 0LL;
    return 0LL;
  }
  else
  {
    MmLockLoadedModuleListShared();
    DataTableEntryByAddress = MmFindDataTableEntryByAddress((unsigned __int64)a1);
    v6 = DataTableEntryByAddress[6]
       + *((unsigned int *)DataTableEntryByAddress + 16)
       + (unsigned __int64)(unsigned int)(dword_140E3772C + dword_140E37730);
    MmUnlockLoadedModuleListShared(v7);
    result = v6;
    *a2 = (unsigned int)(dword_140E2D9BC << 12);
  }
  return result;
}
