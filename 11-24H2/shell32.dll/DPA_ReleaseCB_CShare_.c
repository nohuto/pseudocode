/*
 * XREFs of ??$DPA_ReleaseCB@VCShare@@@@YAHPEAVCShare@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShare@@QEAAKXZ
 */

__int64 __fastcall DPA_ReleaseCB<CShare>(CShare *p, void *pData)
{
  if ( p )
  {
    CShare::Release(p);
  }
  return 1LL;
}
