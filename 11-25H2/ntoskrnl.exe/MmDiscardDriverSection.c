/*
 * XREFs of MmDiscardDriverSection
 * Callers:
 *     KeFreeInitializationCode
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiFreeInitializationCode
 *     MiLockLoadedDataTableEntry
 *     MiSnapDriverRange
 *     MiUnlockLoadedDataTableEntry
 */

__int64 __fastcall MmDiscardDriverSection(unsigned __int64 a1)
{
  __int64 *v2; // rbx
  PVOID v3; // rdi
  PVOID v4; // rt1
  unsigned __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  v2 = MiLockLoadedDataTableEntry(a1, 1);
  v3 = (PVOID)v2[6];
  if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)v3)
    || v3 == PsNtosImageBase
    || (v4 = *(PVOID *)&KeNumberProcessorsGroup0[17], v3 == v4) )
  {
    MiSnapDriverRange((__int64)v2, 0, 0, a1, &v6, (unsigned __int64 *)&v7);
    if ( v6 )
    {
      MiFreeInitializationCode(v2, v6, v7, 0);
    }
  }
  return MiUnlockLoadedDataTableEntry((__int64)v2, 1);
}
