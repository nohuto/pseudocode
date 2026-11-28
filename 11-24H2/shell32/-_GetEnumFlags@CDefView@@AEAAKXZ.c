/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x18009DF98
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18009DDB4 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DB720 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802EB290 (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180165E20 (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ @ 0x1801F377C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // edi
  char FolderFlags; // al
  CBaseShellFolderViewCB *v4; // rcx
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*((_DWORD *)this + 222) & 0x10 | 8);
  if ( (*((_BYTE *)this + 888) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173));
  v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 116);
  v5 = v2 | 0x20;
  LODWORD(v11) = 128;
  if ( FolderFlags < 0 )
    v5 = v2;
  LODWORD(v10) = 0;
  HIDWORD(v11) = v5;
  if ( v4 )
  {
    v6 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( !(v6 == CBaseShellFolderViewCB::MessageSFVCB
         ? CBaseShellFolderViewCB::MessageSFVCB(v4, 0x68u, (unsigned __int64)&v11, (__int64)&v10)
         : (unsigned int)v6(v4, 104u, (unsigned __int64)&v11, (__int64)&v10)) )
      v5 = v10 & 0x80 | v5 & 0xFFFFFF7F;
  }
  v8 = v5;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59355007>::GetImpl'::`2'::impl) )
  {
    v5 |= 0x2000u;
    if ( !*((_BYTE *)this + 2096) )
      return v8;
  }
  return v5;
}
