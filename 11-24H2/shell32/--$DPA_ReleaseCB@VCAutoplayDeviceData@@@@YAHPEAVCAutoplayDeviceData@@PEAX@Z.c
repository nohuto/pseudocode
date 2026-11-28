/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z @ 0x1803A25B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801B9004 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayDeviceData>(CAutoplayDeviceData *p, void *pData)
{
  if ( p )
    CAutoplayDeviceData::Release(p);
  return 1LL;
}
