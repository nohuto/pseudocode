/*
 * XREFs of ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z @ 0x180424D80
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18015E43C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CLayoutFolderChild>(CMenuStaticToolbar::CMenuStaticData *p, void *pData)
{
  if ( p )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(p);
  return 1LL;
}
