/*
 * XREFs of ?ProcessSetFilterList@CMagnifierRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_SETFILTERLIST@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$UnRegisterNotifier@VCVisualGroup@@@CResource@@QEAAXAEAV?$com_ptr_t@VCVisualGroup@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

__int64 __fastcall CMagnifierRenderTarget::ProcessSetFilterList(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_MAGNIFIERRENDERTARGET_SETFILTERLIST *a3)
{
  struct CResource *v3; // rbx
  unsigned int v5; // edx
  __int64 Resource; // rax
  CResource **v8; // rdi
  CResource *v9; // rcx
  CResource *v10; // rax
  CResource *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  v12 = 0LL;
  if ( v5 )
  {
    Resource = CResourceTable::GetResource((__int64)a2, v5, 0x9Du);
    wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(&v12, Resource);
    v3 = v12;
  }
  v8 = this + 327;
  if ( v3 != this[327] )
  {
    CResource::RegisterNotifier((CResource *)this, v3);
    CResource::UnRegisterNotifier<CVisualGroup>((CResource *)this, this + 327);
    v9 = *v8;
    v10 = v3;
    v3 = 0LL;
    *v8 = v10;
    if ( !v9 )
    {
      return 0LL;
    }
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v9);
  }
  if ( v3 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v3);
  }
  return 0LL;
}
