/*
 * XREFs of CmpRollbackTransactionArray
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpParseKey
 *     CmpSetKeySecurity
 *     CmSetValueKey
 * Callees:
 *     CmpRetryBackOff
 *     CmpRollbackLightWeightTransaction
 *     CmpTransDereferenceTransaction
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     TmRollbackEnlistment
 */

__int64 __fastcall CmpRollbackTransactionArray(unsigned int a1, PVOID *a2, __int64 a3, _DWORD *a4)
{
  int v4; // edi
  PVOID *v7; // r14
  __int64 v8; // rbp
  PVOID v9; // rbx
  _KENLISTMENT *v10; // rcx
  int v11; // esi

  v4 = 0;
  if ( a1 )
  {
    v7 = a2;
    v8 = a1;
    do
    {
      v9 = *v7;
      v10 = (_KENLISTMENT *)*v7;
      if ( ((unsigned __int8)*v7 & 1) != 0 )
      {
        v11 = CmpRollbackLightWeightTransaction((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFEuLL);
        CmpTransDereferenceTransaction((__int64)v9);
      }
      else
      {
        v11 = TmRollbackEnlistment(v10, 0LL);
        ObfDereferenceObject(*v7);
      }
      if ( v11 < 0 && v4 >= 0 && (((v11 + 1072103405) & 0xFFFFFFFC) != 0 || v11 == -1072103404) )
      {
        v4 = v11;
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    ExFreePoolWithTag(a2, '64MC');
  }
  CmpRetryBackOff(a4);
  return (unsigned int)v4;
}
