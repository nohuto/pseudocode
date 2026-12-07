/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59355007@@@details@wil@@QEAA_NXZ
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  int v2; // edi
  char FolderFlags; // al
  struct IUnknown *v4; // rcx
  unsigned int v5; // ebx
  __int64 (__fastcall *QueryInterface)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v11[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 8 * (*((_DWORD *)this + 222) & 0x10 | 8);
  if ( (*((_BYTE *)this + 888) & 0x10) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
  {
    v2 |= 0x80u;
  }
  FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173));
  v4 = (struct IUnknown *)*((_QWORD *)this + 116);
  v5 = v2 | 0x20;
  v11[0].Data1 = 128;
  if ( FolderFlags < 0 )
  {
    v5 = v2;
  }
  LODWORD(v10) = 0;
  *(_DWORD *)&v11[0].Data2 = v5;
  if ( v4 )
  {
    QueryInterface = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v4->lpVtbl[1].QueryInterface;
    if ( !(QueryInterface == CBaseShellFolderViewCB::MessageSFVCB
         ? CBaseShellFolderViewCB::MessageSFVCB(v4, 104LL, v11, (unsigned __int16 **)&v10)
         : (unsigned int)QueryInterface(v4, 104LL, v11, (unsigned __int16 **)&v10)) )
    {
      v5 = v10 & 0x80 | v5 & 0xFFFFFF7F;
    }
  }
  v8 = v5;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59355007>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59355007>::GetImpl'::`2'::impl) )
  {
    v5 |= 0x2000u;
    if ( !*((_BYTE *)this + 2096) )
    {
      return v8;
    }
  }
  return v5;
}
