/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rbx
  char v7; // al
  char v8; // r15
  unsigned int v9; // r15d
  int Items; // eax
  unsigned int v11; // edi
  struct IDataObject *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rax
  DragTrayShellHostHandler **v16; // rbx
  const char *v18; // r9
  _BYTE v19[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v20; // [rsp+38h] [rbp-70h] BYREF
  CDefView *v21; // [rsp+48h] [rbp-60h]
  struct IDataObject *v22; // [rsp+50h] [rbp-58h] BYREF
  BOOL v23; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v21 = this;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 464);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 464), 1, 0) )
  {
    return 2147500037LL;
  }
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
  {
    return 2147500037LL;
  }
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  v8 = v7 | 2;
  if ( (v7 & 0x20) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 & 7;
  *((_DWORD *)this + 106) |= 1u;
  v22 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&v22);
  Items = CDefView::_GetItems((CDefView *)v6, 1LL, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v22);
  v11 = Items;
  if ( Items >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v6, v22);
    v12 = v22;
    if ( v22 )
    {
      *a3 = v22;
      ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->AddRef)(v12);
    }
    else
    {
      *a3 = 0LL;
    }
    *a2 = v9;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl)
      && (unsigned int)IsProcessAnExplorer(v14, v13) )
    {
      try
      {
        v23 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) != 0;
        v15 = std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(&v20, &v23);
        v16 = (DragTrayShellHostHandler **)((char *)this + 1616);
        std::shared_ptr<Composition>::operator=((_QWORD *)this + 202, v15);
        if ( *((_QWORD *)&v20 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
        }
        DragTrayShellHostHandler::Initialize(*v16, v22);
        DragTrayShellHostHandler::NotifyDragAsync((__int64)*v16, v19);
      }
      catch ( ... )
      {
        v20 = 0LL;
        std::shared_ptr<Composition>::operator=((_QWORD *)v21 + 202, (__int64 *)&v20);
        if ( *((_QWORD *)&v20 + 1) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v20 + 1));
        }
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4A94,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          v18);
      }
    }
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      19064LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  return v11;
}
