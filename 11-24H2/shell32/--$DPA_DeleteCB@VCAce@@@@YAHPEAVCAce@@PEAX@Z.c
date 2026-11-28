/*
 * XREFs of ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180171870
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x180171894 (--_GCAce@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CAce>(CAce *p, void *pData)
{
  if ( p )
    CAce::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
