/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180031A74
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EA40 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002FE30 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180030248 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800B7AF0 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1801942B0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1801D1580 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180031FE0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180033250 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18003A9EC (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18003AA1C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800B8384 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1801BE954 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1805B9EA8 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  unsigned int v7; // esi
  DesktopDictionary *v9; // rcx
  int (*v10)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *); // rax
  int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  unsigned int v14; // edi
  __int64 v15; // rcx
  DesktopIconLayoutTelemetry *v16; // rcx
  char *v17; // rdi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // eax
  int v24; // [rsp+20h] [rbp-41h]
  LPVOID pv; // [rsp+30h] [rbp-31h] BYREF
  bool v26; // [rsp+38h] [rbp-29h] BYREF
  char v27[7]; // [rsp+39h] [rbp-28h] BYREF
  void *lpMem; // [rsp+40h] [rbp-21h] BYREF
  _UNKNOWN **v29; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v30[3]; // [rsp+58h] [rbp-9h] BYREF
  int v31; // [rsp+70h] [rbp+Fh]
  __int64 v32; // [rsp+78h] [rbp+17h]
  char v33; // [rsp+80h] [rbp+1Fh]
  DesktopIconLayoutDataModel *v34; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v29 = &off_1806101D8;
  v30[0] = 0LL;
  v30[1] = &v29;
  v30[2] = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  v34 = this;
  if ( a5 )
    *a5 = 0;
  v26 = 0;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0x400uLL);
  if ( !pv )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)0x8007000ELL,
      v24);
LABEL_5:
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v30);
    return v7;
  }
  v9 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v10 = *(int (**)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 1)
                                                                                             + 16LL);
  if ( v10 == DesktopDictionary::Validate )
    v11 = DesktopDictionary::Validate(v9, (unsigned __int16 *)pv, 0x400uLL, &v26);
  else
    v11 = ((__int64 (__fastcall *)(DesktopDictionary *, LPVOID, __int64, bool *))v10)(v9, pv, 1024LL, &v26);
  v14 = v11;
  if ( v11 >= 0 )
  {
    if ( !v26 )
    {
      if ( DesktopIconLayoutTelemetry::IsEnabled(v13, v12) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v15,
          _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DataModelValidationFailure_(v16, (const unsigned __int16 *)pv);
      }
      SimpleList<DesktopData>::Clear((char *)this + 56);
      if ( a2 )
      {
        if ( *((_QWORD *)this + 14) )
        {
          wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
          v17 = (char *)lpMem;
          if ( !lpMem )
          {
            v7 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10C,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
              (const char *)0x8007000ELL,
              v24);
LABEL_28:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
            goto LABEL_5;
          }
          v18 = 0LL;
          v19 = *((_QWORD *)this + 15);
          if ( v19 )
          {
            v20 = 0LL;
            do
            {
              v21 = *((_QWORD *)this + 14);
              v22 = *(_DWORD *)(v20 + v21 + 16);
              *(_OWORD *)&v17[v20] = *(_OWORD *)(v20 + v21);
              *(_DWORD *)&v17[v20 + 16] = v22;
              ++v18;
              v20 += 20LL;
              v19 = *((_QWORD *)this + 15);
            }
            while ( v18 < v19 );
          }
          v27[0] = 0;
          v23 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this + 16LL))(
                  this,
                  v17,
                  v19,
                  v27);
          v7 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x113,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
              (const char *)(unsigned int)v23,
              v24);
            CZeroInitNew::operator delete(v17);
            goto LABEL_28;
          }
          CZeroInitNew::operator delete(v17);
        }
      }
    }
    if ( a5 )
      *a5 = v26;
    CoTaskMemFree(pv);
    v7 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFA,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v11,
    v24);
  CoTaskMemFree(pv);
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  return v14;
}
