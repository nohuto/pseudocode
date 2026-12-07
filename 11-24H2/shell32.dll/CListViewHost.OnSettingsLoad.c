/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  _lambda_21f43f16d02b49269b53009b18da9143_ *v2; // rbx
  __int64 v3; // rdi
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rbx
  int StreamFromPropertyBag; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+2Ch] [rbp-44h]
  unsigned int v12[2]; // [rsp+30h] [rbp-40h] BYREF
  const char *v13; // [rsp+38h] [rbp-38h]
  const char *v14; // [rsp+40h] [rbp-30h]
  __int16 v15; // [rsp+48h] [rbp-28h]
  _BYTE v16[16]; // [rsp+50h] [rbp-20h] BYREF
  HINSTANCE v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = (HINSTANCE)a2;
  if ( (*((_BYTE *)this + 952) & 0x20) == 0 )
  {
    return 0LL;
  }
  v2 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v16,
         (void **)this - 10,
         &v17);
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\listviewhost.cpp";
  v14 = "OnSettingsLoad";
  v15 = 2517;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v3 = *(_QWORD *)v2;
  v4 = (__int64 *)*((_QWORD *)v2 + 1);
  v5 = (__int64 *)(*(_QWORD *)v2 + 440LL);
  v6 = *v5;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v5, *v4);
  if ( v6
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag((IPropertyBag **)(v3 + 216)),
        v8 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
    wil::details::in1diag3::Return_Hr(retaddr, 2520LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v12);
  }
  if ( *(_QWORD *)v10 )
  {
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 2523LL, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v8);
  return v8;
}
