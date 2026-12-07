/*
 * XREFs of MiReserveBestDriverRange
 * Callers:
 *     MiReserveExistingDriverPtes
 * Callees:
 *     MiIsDriverVaImportOptimizable
 *     MiIsImportOptimizationEnabled
 *     RtlFindClearBits
 */

__int64 __fastcall MiReserveBestDriverRange(RTL_BITMAP *a1, ULONG a2, _DWORD *a3)
{
  RTL_BITMAP *v4; // rdi
  __int64 v6; // rbp
  ULONG ClearBits; // eax
  __int64 v8; // rbx
  __int64 v10; // r9
  unsigned __int64 v11; // r9
  ULONG v12; // r8d
  ULONG v13; // eax
  int v14; // r9d

  *a3 = 1;
  v4 = a1 + 1;
  v6 = a2;
  ClearBits = RtlFindClearBits(a1 + 1, a2, a1[2].SizeOfBitMap);
  v8 = ClearBits;
  if ( ClearBits == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( MiIsImportOptimizationEnabled()
    && !MiIsDriverVaImportOptimizable((((__int64)a1->Buffer << 25) + (v8 << 32)) >> 16, v6 << 16) )
  {
    v11 = v10 >> 16;
    if ( PsNtosImageEnd - 0x80000000LL > v11 )
    {
      v12 = ((PsNtosImageEnd - 0x80000000LL - v11) >> 16) + 1;
    }
    else
    {
      v12 = 0;
    }
    if ( v12 >= v4->SizeOfBitMap
      || (v13 = RtlFindClearBits(v4, v6, v12), v13 == -1)
      || !MiIsDriverVaImportOptimizable(
            (__int64)(((unsigned __int64)v13 << 32) + ((__int64)a1->Buffer << 25)) >> 16,
            v6 << 16) )
    {
      *a3 = 0;
    }
    else
    {
      LODWORD(v8) = v14;
    }
  }
  return (unsigned int)v8;
}
