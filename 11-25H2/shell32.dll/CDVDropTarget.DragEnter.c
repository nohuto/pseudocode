/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@impl@winrt@@YA?AUDataPackageView@DataTransfer@ApplicationModel@Windows@1@PEAUIDataPackageView@345@@Z
 *     ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragEnter(
        IUnknown **this,
        IUnknown *punk,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  const char *v9; // r9
  __int64 result; // rax
  IUnknown **v11; // rsi
  IUnknown **v12; // rdi
  __int64 v13[4]; // [rsp+40h] [rbp-98h] BYREF
  IUnknown v14; // [rsp+60h] [rbp-78h] BYREF
  void *v15; // [rsp+68h] [rbp-70h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, _QWORD **); // [rsp+70h] [rbp-68h] BYREF
  int v17; // [rsp+78h] [rbp-60h] BYREF
  struct _POINTL v18; // [rsp+80h] [rbp-58h] BYREF
  struct _POINTL v19; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v17 = a3;
    v18 = a4;
    v16 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v16) >= 0 )
    {
      winrt::impl::as<winrt::Windows::ApplicationModel::DataTransfer::DataPackageView,Windows::ApplicationModel::DataTransfer::IDataPackageView,0>(
        &v14,
        v16);
      winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"FETabItem");
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             (__int64 **)&v14,
             v13) )
      {
        *a5 = 0;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
        if ( v16 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
        }
        return 0LL;
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
    }
    v11 = this - 68;
    if ( *((_BYTE *)this + 1416) )
    {
      *a5 = 0;
      if ( v16 )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
      }
      result = 0LL;
    }
    else
    {
      IUnknown_Set(this, punk);
      *((_DWORD *)this + 8) = 0;
      *((_DWORD *)this + 15) = a3;
      CDVDropTarget::ReleaseCurrentDropTarget((CDVDropTarget *)this);
      *((_DWORD *)this + 6) = 0;
      v12 = this + 1;
      SafeRelease<IViewSettings>((IUnknown *)v12);
      *((_DWORD *)v12 + 2) = -1;
      v15 = 0LL;
      if ( v11[162]
        && v11[91]
        && CDefView::_GetDragHelper((CDefView *)v11, &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88, &v15) >= 0 )
      {
        v19 = a4;
        v14.lpVtbl = 0LL;
        ((void (__fastcall *)(IUnknown *, GUID *, IUnknown *))v11[162]->lpVtbl[16].AddRef)(
          v11[162],
          &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
          &v14);
        (*(void (__fastcall **)(void *, IUnknown *, struct IUnknownVtbl *, IUnknown *, struct _POINTL *, _DWORD))(*(_QWORD *)v15 + 64LL))(
          v15,
          v11[91],
          v14.lpVtbl,
          punk,
          &v19,
          0);
        SafeRelease<IViewSettings>(&v14);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      LODWORD(v14.lpVtbl) = 0;
      DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        (int *)a5,
        (int *)&v14,
        &v17,
        &v18,
        (unsigned int *)&v18.y,
        (__int64 *)v12);
      if ( v16 )
      {
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33AC,
                           (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           v9);
  }
  return result;
}
