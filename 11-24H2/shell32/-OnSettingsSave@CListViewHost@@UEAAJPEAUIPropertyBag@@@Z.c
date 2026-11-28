/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x180198620
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BAEF8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180199E7C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ??0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18023232C (--0_lambda_21f43f16d02b49269b53009b18da9143_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  void **v4; // rcx
  __int64 **v5; // rdi
  bool v6; // dl
  __int64 *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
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
  if ( !*((_QWORD *)this + 107) )
    return 2147942421LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 80)) )
  {
    v5 = (__int64 **)_lambda_21f43f16d02b49269b53009b18da9143_::_lambda_21f43f16d02b49269b53009b18da9143_(
                       (_lambda_21f43f16d02b49269b53009b18da9143_ *)v16,
                       v4,
                       &v17);
    *(_QWORD *)v12 = retaddr;
    v13 = "shell\\shell32\\listviewhost.cpp";
    v14 = "OnSettingsSave";
    v15 = 2534;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
      1u,
      0,
      1LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10, v6);
    v7 = *v5;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(*v5 + 55, *v5[1]);
    v8 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(v7 + 27));
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v8);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9E8,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v9);
      wil::details::ReportFeatureError(
        (wil::details *)v9,
        (__int64)v10,
        (struct wil::ThreadErrorContext *)0x31C5E6,
        (const struct wil::FailureInfo *)v12);
    }
    if ( *(_QWORD *)v10 )
      *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9EB,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v9);
      return v9;
    }
    if ( *((_BYTE *)this + 713) )
    {
      *((_BYTE *)this + 713) = 0;
      KillTimer(*((HWND *)this + 98), 1uLL);
    }
  }
  return 0LL;
}
