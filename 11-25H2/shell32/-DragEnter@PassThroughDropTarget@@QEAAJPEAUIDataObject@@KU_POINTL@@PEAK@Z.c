/*
 * XREFs of ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E10B4
 * Callers:
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EB9B0 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@impl@winrt@@YA?AUDataPackageView@DataTransfer@ApplicationModel@Windows@1@PEAUIDataPackageView@345@@Z @ 0x18021D6A4 (--$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@i.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x180224824 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1802DF840 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PassThroughDropTarget::DragEnter(
        PassThroughDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 result; // rax
  unsigned int v10; // esi
  int v11; // ebx
  int v12; // eax
  __int64 *v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+58h] [rbp-40h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, _QWORD **); // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( !a2
      || !(*(unsigned int (__fastcall **)(_QWORD, struct IDataObject *, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            a2,
            0LL) )
    {
      *a5 = 0;
      return 0LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)this, (__int64)a2);
    v16 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IDataObject *, GUID *, _QWORD))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v16) >= 0 )
    {
      winrt::impl::as<winrt::Windows::ApplicationModel::DataTransfer::DataPackageView,Windows::ApplicationModel::DataTransfer::IDataPackageView,0>(
        &v13,
        v16);
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"FETabItem");
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             &v13,
             v14) )
      {
        *a5 = 0;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
        if ( v16 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
        return 0LL;
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
    }
    v10 = a3 | 1;
    if ( (a3 & 0x13) != 0 )
      v10 = a3;
    v15 = *a5;
    (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
      *((_QWORD *)this + 5),
      v10,
      &v15,
      1LL);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, int *))(**((_QWORD **)this + 4) + 24LL))(
            *((_QWORD *)this + 4),
            *(_QWORD *)this,
            v10,
            a4,
            &v15);
    (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
      *((_QWORD *)this + 5),
      v10,
      &v15,
      2LL);
    *((_DWORD *)this + 2) = v10;
    *((_DWORD *)this + 3) = v10 & 0x13;
    v12 = v15;
    *((_DWORD *)this + 4) = v15;
    *a5 = v12;
    if ( v11 >= 0 )
    {
      *((_BYTE *)this + 20) = 1;
      if ( v16 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36C6,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v11);
      if ( v16 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v16);
      result = (unsigned int)v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36CA,
                           (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           *(const char **)&a4);
  }
  return result;
}
