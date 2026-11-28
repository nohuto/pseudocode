/*
 * XREFs of NtfsRestartInsertAttribute @ 0x1401B2850
 * Callers:
 *     NtfsRepairSwapAttributes @ 0x1400F9570 (NtfsRepairSwapAttributes.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v9; // r14
  size_t v10; // r8
  unsigned __int16 *v11; // rbp
  unsigned __int16 *v12; // r12
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  __int64 result; // rax

  v9 = (char *)(a1 + a2);
  memmove(&v9[*(unsigned int *)(a3 + 4)], v9, *(_DWORD *)(a1 + 24) - a2);
  if ( Size || a4 )
  {
    if ( *(_BYTE *)(a3 + 8) )
    {
      v10 = *(unsigned __int16 *)(a3 + 10);
      if ( !*(_WORD *)(a3 + 10) )
        v10 = *(unsigned __int16 *)(a3 + 32);
    }
    else
    {
      v10 = 24LL;
    }
    v11 = (unsigned __int16 *)(a3 + 10);
    memmove(v9, (const void *)a3, v10);
    if ( a4 )
    {
      memmove(&v9[*v11], a4[1], *(unsigned __int16 *)a4);
      memset(
        &v9[*v11 + *(unsigned __int16 *)a4],
        0,
        ((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - (unsigned __int64)*(unsigned __int16 *)a4);
    }
    if ( Src )
    {
      v12 = (unsigned __int16 *)(a3 + 20);
      if ( *(_BYTE *)(a3 + 8) )
        v13 = *(_WORD *)(a3 + 32);
      else
        v13 = *v12;
      memmove(&v9[v13], Src, Size);
      if ( *(_BYTE *)(a3 + 8) )
        v12 = (unsigned __int16 *)(a3 + 32);
      memset(&v9[Size + (unsigned __int64)*v12], 0, ((Size + 7) & 0xFFFFFFF8) - Size);
    }
    else
    {
      memset(&v9[*(unsigned __int16 *)(a3 + 20)], 0, (Size + 7) & 0xFFFFFFF8);
    }
  }
  else
  {
    memmove(v9, (const void *)a3, *(unsigned int *)(a3 + 4));
  }
  *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 4);
  v14 = *(_WORD *)(a3 + 14);
  if ( *(_WORD *)(a1 + 40) <= v14 )
    *(_WORD *)(a1 + 40) = v14 + 1;
  result = *(unsigned __int8 *)(a3 + 22);
  if ( (result & 1) != 0 )
    ++*(_WORD *)(a1 + 18);
  return result;
}
