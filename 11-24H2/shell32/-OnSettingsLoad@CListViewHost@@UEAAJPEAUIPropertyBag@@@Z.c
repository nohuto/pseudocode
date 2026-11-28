/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18019A2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1801AB2E4 (-ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  _lambda_21f43f16d02b49269b53009b18da9143_ *v2; // rbx
  bool v3; // dl
  __int64 v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rbx
  int StreamFromPropertyBag; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+2Ch] [rbp-44h]
  unsigned int v13[2]; // [rsp+30h] [rbp-40h] BYREF
  const char *v14; // [rsp+38h] [rbp-38h]
  const char *v15; // [rsp+40h] [rbp-30h]
  __int16 v16; // [rsp+48h] [rbp-28h]
  _BYTE v17[16]; // [rsp+50h] [rbp-20h] BYREF
  HINSTANCE v18; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = (HINSTANCE)a2;
  if ( (*((_BYTE *)this + 952) & 0x20) == 0 )
    return 0LL;
  v2 = _lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
         (_lambda_21f43f16d02b49269b53009b18da9143_ *)v17,
         (void **)this - 10,
         &v18);
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\shell32\\listviewhost.cpp";
  v15 = "OnSettingsLoad";
  v16 = 2517;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v3);
  v4 = *(_QWORD *)v2;
  v5 = (__int64 *)*((_QWORD *)v2 + 1);
  v6 = (__int64 *)(*(_QWORD *)v2 + 440LL);
  v7 = *v6;
  Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(v6, *v5);
  if ( v7
    || (StreamFromPropertyBag = IconLayoutEngine::ReadStreamFromPropertyBag((IconLayoutEngine *)(v4 + 216)),
        v9 = StreamFromPropertyBag,
        StreamFromPropertyBag >= 0) )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)StreamFromPropertyBag);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x9D8, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v9);
    wil::details::ReportFeatureError(
      (wil::details *)v9,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (const struct wil::FailureInfo *)v13);
  }
  if ( *(_QWORD *)v11 )
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  if ( (v9 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x9DB, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v9);
  return v9;
}
