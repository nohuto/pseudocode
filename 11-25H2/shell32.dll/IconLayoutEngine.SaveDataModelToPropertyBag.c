/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  struct IStream *v2; // rdi
  void **v3; // rcx
  __int64 (__fastcall *v4)(void **, struct IStream *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  DWORD LowPart; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  if ( !v2 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      127LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL);
    return v6;
  }
  v3 = (void **)*((_QWORD *)this + 2);
  v4 = (__int64 (__fastcall *)(void **, struct IStream *))*((_QWORD *)*v3 + 1);
  if ( v4 == DesktopIconLayoutDataModel::Save )
  {
    v5 = DesktopIconLayoutDataModel::Save(v3, v2);
  }
  else
  {
    v5 = v4(v3, v2);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      130LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v5);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v2, &pui);
  LowPart = pui.LowPart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0x65u,
    LowPart);
  v8 = IStream_Reset(v2);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v8);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  v9 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v2);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  v10 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
  return 0LL;
}
