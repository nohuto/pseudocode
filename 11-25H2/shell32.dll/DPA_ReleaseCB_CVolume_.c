/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ
 */

__int64 __fastcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
  {
    CVolume::Release(p);
  }
  return 1LL;
}
