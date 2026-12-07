/*
 * XREFs of HalpHvLpReadMcaStatusMsr
 * Callers:
 *     HalpHvEpReadMsr
 * Callees:
 *     HalpHvLpReadMultipleMsr
 *     HalpWheaGetBankFromMciStatusIndex
 */

char __fastcall HalpHvLpReadMcaStatusMsr(__int64 a1, unsigned int a2, void **a3, _QWORD *a4)
{
  char v6; // di
  int BankFromMciStatusIndex; // eax
  unsigned int v8; // r10d
  __int64 v9; // rsi
  void *v11; // rbx

  v6 = 0;
  BankFromMciStatusIndex = HalpWheaGetBankFromMciStatusIndex(a2);
  v9 = BankFromMciStatusIndex;
  if ( BankFromMciStatusIndex > -1 && BankFromMciStatusIndex < (unsigned int)HalpHvMcaBankCount )
  {
    v11 = *a3;
    if ( !*a3 )
    {
      v11 = (void *)(HalpHvMcaStatusCache + 8LL * HalpHvMcaBankCount * v8);
      if ( (int)HalpHvLpReadMultipleMsr(v8, HalpHvMcaBankCount, HalpHvMcaStatusMsrIndices, v11) < 0 )
      {
        return v6;
      }
      *a3 = v11;
    }
    v6 = 1;
    *a4 = *((_QWORD *)v11 + v9);
  }
  return v6;
}
