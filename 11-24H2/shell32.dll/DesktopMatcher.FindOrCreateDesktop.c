/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopMatcher::FindOrCreateDesktop(
        struct DesktopDictionary *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        bool *a5,
        bool *a6,
        unsigned __int64 a7)
{
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  _DWORD *v16; // r8
  bool v17; // r12
  __int64 v18; // rcx
  int DesktopIndex; // eax
  __int64 v20; // rdx
  int Desktop; // eax
  __int64 v22; // rdx
  int DataForTracelog; // eax
  const unsigned __int16 *v24; // rdi
  __int64 v25; // rcx
  DesktopIconLayoutTelemetry *v26; // rcx
  const struct GridWorkspace *v27; // rdx
  struct DesktopData *v28; // r14
  __int64 v29; // r8
  const struct DesktopData *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rcx
  DesktopIconLayoutTelemetry *v33; // rcx
  unsigned __int64 v34; // r15
  bool v35; // r14
  __int64 v36; // r9
  bool v38; // [rsp+30h] [rbp-91h] BYREF
  struct DesktopData *v39; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v40; // [rsp+40h] [rbp-81h] BYREF
  struct GridWorkspace *v41; // [rsp+48h] [rbp-79h]
  bool *v42; // [rsp+50h] [rbp-71h]
  unsigned __int64 *v43; // [rsp+58h] [rbp-69h]
  bool *v44; // [rsp+60h] [rbp-61h]
  LPVOID pv; // [rsp+68h] [rbp-59h] BYREF
  __int64 v46; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v47; // [rsp+78h] [rbp-49h]
  __int64 v48; // [rsp+80h] [rbp-41h]
  __int128 v49; // [rsp+88h] [rbp-39h] BYREF
  __int128 v50; // [rsp+A0h] [rbp-21h]
  __int64 v51; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v43 = a4;
  v41 = a2;
  v42 = a5;
  v44 = a6;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v10 = SimpleList<GridWorkspaceWorker>::Alloc((__int64)&v46, a3);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = (unsigned int)v10;
    v14 = 16LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v13);
    goto LABEL_52;
  }
  v15 = 0LL;
  v16 = (_DWORD *)((char *)a2 + 16);
  v17 = 1;
  while ( v15 < a3 )
  {
    if ( v15 >= v47 )
    {
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v13 = 2147942487LL;
      v14 = 20LL;
      goto LABEL_8;
    }
    v18 = *(_QWORD *)(v46 + 8 * v15);
    *(_QWORD *)(v18 + 8) = *((_QWORD *)v16 - 2);
    *(_QWORD *)(v18 + 16) = *((_QWORD *)v16 - 1);
    *(_DWORD *)(v18 + 24) = *v16;
    ++v15;
    v16 += 5;
  }
  DesktopData::GetDesktopKey((wil *)&pv, &v46, (__int64)v16, v11);
  if ( !pv )
  {
    v12 = -2147024882;
    v36 = 2147942414LL;
    v20 = 24LL;
    goto LABEL_51;
  }
  v38 = 0;
  v40 = 0LL;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v40, &v38);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v20 = 27LL;
LABEL_46:
    v36 = (unsigned int)DesktopIndex;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v36);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
LABEL_52:
    SimpleList<GridWorkspaceWorker>::Clear((__int64)&v46);
    return v12;
  }
  if ( !v38 )
  {
    DesktopIndex = DesktopDictionary::Purge(this, 0LL, 0LL);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 60LL;
      goto LABEL_46;
    }
    v39 = 0LL;
    DesktopIndex = DesktopDictionary::AddDesktop((void **)this, &v39);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 62LL;
      goto LABEL_46;
    }
    v27 = a2;
    v28 = v39;
    DesktopIndex = DesktopData::Init(v39, v27, a3);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 63LL;
      goto LABEL_46;
    }
    LOBYTE(v29) = 1;
    DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v28, v29, v30, 0LL, 0LL);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 64LL;
      goto LABEL_46;
    }
    DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v40, &v38);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 65LL;
      goto LABEL_46;
    }
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    if ( (int)DesktopData::GetDataForTracelog(v28, (struct DesktopDataForTracelog *)&v49) >= 0
      && DesktopIconLayoutTelemetry::IsEnabled(v31) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v32,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::NewDesktopCreated_(v33, (const struct DesktopDataForTracelog *)&v49);
    }
    goto LABEL_40;
  }
  v17 = a7 != v40;
  v39 = 0LL;
  DesktopIndex = DesktopDictionary::GetDesktop(this, v40, &v39);
  v12 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v20 = 38LL;
    goto LABEL_46;
  }
  Desktop = DesktopDictionary::Purge(this, v39, 0LL);
  v12 = Desktop;
  if ( Desktop < 0 )
  {
    v22 = 41LL;
    goto LABEL_17;
  }
  Desktop = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v40, &v38);
  v12 = Desktop;
  if ( Desktop < 0 )
  {
    v22 = 45LL;
    goto LABEL_17;
  }
  if ( v17 )
  {
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    DataForTracelog = DesktopData::GetDataForTracelog(v39, (struct DesktopDataForTracelog *)&v49);
    if ( DataForTracelog >= 0 )
    {
      v24 = (const unsigned __int16 *)pv;
      if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)retaddr) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v25,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DesktopMatchFound_(v26, v24, (const struct DesktopDataForTracelog *)&v49);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        50LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)DataForTracelog);
    }
LABEL_40:
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v49);
  }
  v34 = v40;
  v35 = v38;
  if ( v38 )
  {
    v39 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(this, v40, &v39);
    v12 = Desktop;
    if ( Desktop < 0 )
    {
      v22 = 78LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)Desktop);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_52;
    }
    DesktopIndex = DesktopData::SetGutters(v39, v41, a3);
    v12 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v20 = 79LL;
      goto LABEL_46;
    }
  }
  *v42 = v35;
  *v43 = v34;
  *v44 = v17;
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  SimpleList<GridWorkspaceWorker>::Clear((__int64)&v46);
  return 0LL;
}
