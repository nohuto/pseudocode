/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802E62A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800F2D54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800F2E7C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801C0294 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021CFC0 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802262CC (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x1802D6B34 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F2348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_1802F2348.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x1802F23AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180474918 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180475CD8 (-NotifyDragAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rbx
  char v7; // al
  char v8; // r15
  int v9; // r15d
  int Items; // eax
  unsigned int v11; // edi
  struct IDataObject *v12; // rcx
  __int64 *v13; // rax
  DragTrayShellHostHandler **v14; // rbx
  const char *v16; // r9
  _BYTE v17[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v18; // [rsp+38h] [rbp-70h] BYREF
  CDefView *v19; // [rsp+48h] [rbp-60h]
  struct IDataObject *v20; // [rsp+50h] [rbp-58h] BYREF
  BOOL v21; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v19 = this;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 464);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 464), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
    return 2147500037LL;
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  v8 = v7 | 2;
  if ( (v7 & 0x20) == 0 )
    v8 = v7;
  v9 = v8 & 7;
  *((_DWORD *)this + 106) |= 1u;
  v20 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v20);
  Items = CDefView::_GetItems((CDefView *)v6, 1LL, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v20);
  v11 = Items;
  if ( Items >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v6, v20);
    v12 = v20;
    if ( v20 )
    {
      *a3 = v20;
      ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      *a3 = 0LL;
    }
    *a2 = v9;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer() )
    {
      try
      {
        v21 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v13 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v18, &v21);
        v14 = (DragTrayShellHostHandler **)((char *)this + 1616);
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, v13);
        if ( *((_QWORD *)&v18 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v18 + 1));
        DragTrayShellHostHandler::Initialize(*v14, v20);
        DragTrayShellHostHandler::NotifyDragAsync(*v14, v17);
      }
      catch ( ... )
      {
        v18 = 0LL;
        std::shared_ptr<Composition>::operator=((_QWORD *)v19 + 202, (__int64 *)&v18);
        if ( *((_QWORD *)&v18 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v18 + 1));
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4A94,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v16);
      }
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A78,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  return v11;
}
