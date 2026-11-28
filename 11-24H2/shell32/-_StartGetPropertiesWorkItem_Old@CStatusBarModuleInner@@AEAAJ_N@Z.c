/*
 * XREFs of ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180231B78
 * Callers:
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180230EC8 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180013FBC (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180014B0C (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180230B6C (-CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemAr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem_Old(CStatusBarModuleInner *this, bool a2)
{
  int PropertiesWorkItem_Old; // edi
  const struct _tagpropertykey *v6; // [rsp+38h] [rbp-40h]
  const struct _GUID *v7; // [rsp+40h] [rbp-38h]
  struct IUnknown *v8; // [rsp+50h] [rbp-28h] BYREF
  void *v9; // [rsp+58h] [rbp-20h] BYREF

  v9 = 0LL;
  PropertiesWorkItem_Old = IUnknown_QueryServiceObject(
                             *((struct IUnknown **)this + 27),
                             &IID_IFrameManager,
                             &OID_FrameTaskManager,
                             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                             &v9);
  if ( PropertiesWorkItem_Old >= 0 )
  {
    v8 = 0LL;
    PropertiesWorkItem_Old = CreateGetPropertiesWorkItem_Old(
                               this,
                               *((struct IUnknown **)this + 27),
                               a2,
                               *((struct IUnknown **)this + 33),
                               *((_DWORD *)this + 68),
                               *((struct IShellItemArray **)this + 35),
                               *((_DWORD *)this + 72),
                               v6,
                               v7,
                               (void **)&v8);
    if ( PropertiesWorkItem_Old >= 0 )
    {
      PropertiesWorkItem_Old = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
                                 v9,
                                 v8,
                                 &TOID_StatusBarModuleGetPropertiesTask,
                                 1LL);
      if ( PropertiesWorkItem_Old >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 37, v8);
        CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 0);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)PropertiesWorkItem_Old;
}
