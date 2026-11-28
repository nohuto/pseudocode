/*
 * XREFs of ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x1804B1210
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x1804B13BC (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CRecycleBinData>(CRecycleBinData *p, void *pData)
{
  if ( p )
    CRecycleBinData::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
