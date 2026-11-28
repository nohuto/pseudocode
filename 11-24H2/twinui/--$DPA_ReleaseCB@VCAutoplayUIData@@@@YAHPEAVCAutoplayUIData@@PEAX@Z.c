/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x180173540
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180173708 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayUIData>(CAutoplayUIData *p, void *pData)
{
  if ( p )
    CAutoplayUIData::Release(p);
  return 1LL;
}
