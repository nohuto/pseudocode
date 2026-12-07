/*
 * XREFs of MiResidentPagesForSpan
 * Callers:
 *     MiComputeAweCharges
 *     MiComputeVadCharges
 *     MiRemoveVadCharges
 * Callees:
 *     MiGetPteAddress
 */

__int64 __fastcall MiResidentPagesForSpan(unsigned __int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rdx
  __int64 PteAddress; // rax
  unsigned __int64 v6; // r11
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // r11

  v3 = 0LL;
  v4 = a1;
  if ( a3 >= 0 )
  {
    do
    {
      PteAddress = MiGetPteAddress(v4);
      MiGetPteAddress(v6, PteAddress);
    }
    while ( v7 != 1 );
  }
  if ( a3 < 3 )
  {
    v8 = (unsigned int)(3 - a3);
    do
    {
      v9 = MiGetPteAddress(v4);
      MiGetPteAddress(v10, v9);
      --v8;
    }
    while ( v8 );
  }
  return v3;
}
