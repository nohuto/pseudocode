/*
 * XREFs of CmpTransReferenceTransaction
 * Callers:
 *     CmpCreateKeyBody
 *     CmpDoParseKey
 *     CmpTransInitializeTransaction
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmpTransSearchAddTransFromKeyBody
 *     CmQueryKey
 * Callees:
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     TmIsTransactionActive
 */

__int64 __fastcall CmpTransReferenceTransaction(__int64 a1)
{
  _KTRANSACTION *v1; // rbx
  bool v2; // zf
  void *v3; // rcx
  unsigned int v4; // edi

  v1 = (_KTRANSACTION *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
  v2 = (a1 & 1) == 0;
  v3 = (void *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( v2 )
  {
    v4 = 0;
    PsReferenceSiloContext(v3);
    if ( !TmIsTransactionActive(v1) )
    {
      ObfDereferenceObject(v1);
      return (unsigned int)-1072103421;
    }
  }
  else
  {
    PsReferenceSiloContext(v3);
    return v1->OutcomeEvent.Header.LockNV != 0 ? 0xC0190003 : 0;
  }
  return v4;
}
