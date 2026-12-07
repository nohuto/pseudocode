/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
        DesktopIconLayoutDataModel *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  const char *v7; // r9
  unsigned int v8; // esi
  DesktopDictionary *v10; // rcx
  __int64 (__fastcall *v11)(DesktopDictionary *, unsigned __int16 *, __int64, bool *); // rax
  int v12; // eax
  __int64 v13; // rcx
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
  LPVOID pv; // [rsp+30h] [rbp-31h] BYREF
  bool v25; // [rsp+38h] [rbp-29h] BYREF
  char v26[7]; // [rsp+39h] [rbp-28h] BYREF
  void *lpMem; // [rsp+40h] [rbp-21h] BYREF
  _UNKNOWN **v28; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v29[3]; // [rsp+58h] [rbp-9h] BYREF
  int v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+78h] [rbp+17h]
  char v32; // [rsp+80h] [rbp+1Fh]
  DesktopIconLayoutDataModel *v33; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v28 = &off_1806101D8;
  v29[0] = 0LL;
  v29[1] = &v28;
  v29[2] = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  v33 = this;
  if ( a5 )
  {
    *a5 = 0;
  }
  v25 = 0;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, 0LL, 0x400uLL, v7);
  if ( !pv )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      248LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)0x8007000ELL);
LABEL_5:
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
    return v8;
  }
  v10 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v11 = *(__int64 (__fastcall **)(DesktopDictionary *, unsigned __int16 *, __int64, bool *))(*((_QWORD *)this + 1) + 16LL);
  if ( v11 == DesktopDictionary::Validate )
  {
    v12 = DesktopDictionary::Validate(v10, (unsigned __int16 *)pv, 1024LL, &v25);
  }
  else
  {
    v12 = v11(v10, (unsigned __int16 *)pv, 1024LL, &v25);
  }
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( !v25 )
    {
      if ( DesktopIconLayoutTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v15,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DataModelValidationFailure_(v16, (const unsigned __int16 *)pv);
      }
      SimpleList<DesktopData>::Clear((__int64)this + 56);
      if ( a2 )
      {
        if ( *((_QWORD *)this + 14) )
        {
          wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, *((_QWORD *)this + 15));
          v17 = (char *)lpMem;
          if ( !lpMem )
          {
            v8 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              268LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
              (const char *)0x8007000ELL);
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
          v26[0] = 0;
          v23 = (*(__int64 (__fastcall **)(DesktopIconLayoutDataModel *, char *, unsigned __int64, char *))(*(_QWORD *)this + 16LL))(
                  this,
                  v17,
                  v19,
                  v26);
          v8 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              275LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
              (const char *)(unsigned int)v23);
            CZeroInitNew::operator delete(v17);
            goto LABEL_28;
          }
          CZeroInitNew::operator delete(v17);
        }
      }
    }
    if ( a5 )
    {
      *a5 = v25;
    }
    CoTaskMemFree(pv);
    v8 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    250LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v12);
  CoTaskMemFree(pv);
  if ( v30 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v29);
  }
  return v14;
}
