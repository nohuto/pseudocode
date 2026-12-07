/*
 * XREFs of ??$UnRegisterNotifier@VCVisualGroup@@@CResource@@QEAAXAEAV?$com_ptr_t@VCVisualGroup@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ?ProcessSetFilterList@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETFILTERLIST@@@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CResource::UnRegisterNotifier<CVisualGroup>(CResource *a1, struct CResource **a2)
{
  CResource *v3; // rcx

  CResource::UnRegisterNotifierInternal(a1, *a2);
  v3 = *a2;
  *a2 = 0LL;
  if ( v3 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
  }
}
