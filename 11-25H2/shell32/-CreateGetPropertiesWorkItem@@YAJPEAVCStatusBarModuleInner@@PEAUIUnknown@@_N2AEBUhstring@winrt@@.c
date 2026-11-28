/*
 * XREFs of ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@PEAUIShellItemArray@@I4IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18037B540
 * Callers:
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x18037CF30 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x18016AADC (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring@winrt@@@Z @ 0x180213BC8 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180213DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180213DE4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateGetPropertiesWorkItem(
        struct CStatusBarModuleInner *a1,
        struct IUnknown *a2,
        bool a3,
        bool a4,
        const struct winrt::hstring *a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        struct IShellItemArray *a8,
        unsigned int a9,
        const struct _tagpropertykey *a10,
        const struct _GUID *a11,
        void **a12)
{
  void **v16; // rsi
  struct _GUID *v17; // rax
  CGetPropertiesWorkItem *v18; // rbx
  const char *v19; // r9
  __int64 result; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  unsigned int v24; // ebx
  const struct _tagpropertykey *v25; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
    v16 = a12;
    *a12 = 0LL;
    a10 = 0LL;
    v17 = (struct _GUID *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
    a11 = v17;
    if ( v17 )
      v18 = CGetPropertiesWorkItem::CGetPropertiesWorkItem((CGetPropertiesWorkItem *)v17, a1, a7, a9, v25, a3, a4, a5);
    else
      v18 = 0LL;
    a10 = (const struct _tagpropertykey *)v18;
    if ( v18 )
    {
      v21 = CGetPropertiesWorkItem::_Initialize(v18, a2, (struct IUnknown *)a6, (struct IUnknown *)a8);
      v22 = v21;
      if ( v21 >= 0 )
      {
        v23 = (**(__int64 (__fastcall ***)(CGetPropertiesWorkItem *, GUID *, void **))v18)(
                v18,
                &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                v16);
        v24 = v23;
        if ( v23 >= 0 )
        {
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&a10);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A7,
            (int)"shell\\shell32\\statusbarmodule.cpp",
            (const char *)(unsigned int)v23);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&a10);
          result = v24;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A6,
          (int)"shell\\shell32\\statusbarmodule.cpp",
          (const char *)(unsigned int)v21);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&a10);
        result = v22;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A5,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)0x8007000ELL);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&a10);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7AA,
                           (int)"shell\\shell32\\statusbarmodule.cpp",
                           v19);
  }
  return result;
}
