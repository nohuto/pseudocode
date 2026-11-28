/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x18004F210
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x180199E7C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18004F9A0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005D2E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  struct IStream *v2; // rdi
  DesktopIconLayoutDataModel *v3; // rcx
  int (*v4)(DesktopIconLayoutDataModel *__hidden, struct IStream *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  if ( !v2 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007000ELL,
      0);
    return v6;
  }
  v3 = (DesktopIconLayoutDataModel *)*((_QWORD *)this + 2);
  v4 = *(int (**)(DesktopIconLayoutDataModel *__hidden, struct IStream *))(*(_QWORD *)v3 + 8LL);
  if ( v4 == DesktopIconLayoutDataModel::Save )
    v5 = DesktopIconLayoutDataModel::Save(v3, v2);
  else
    v5 = ((__int64 (__fastcall *)(DesktopIconLayoutDataModel *, struct IStream *))v4)(v3, v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v5,
      (int)v2);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v2, &pui);
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v7,
    0LL);
  LOBYTE(v8) = 101;
  LOBYTE(v9) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    v9,
    v8);
  v10 = IStream_Reset(v2);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v10,
      (int)v2);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  v11 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 28), L"IconLayouts", v2);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v11,
      (int)v2);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  v12 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 28), L"IconNameVersion", *((_DWORD *)this + 50));
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v12,
      (int)v2);
    ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
    return v6;
  }
  ((void (__fastcall *)(struct IStream *))v2->lpVtbl->Release)(v2);
  return 0LL;
}
