/*
 * XREFs of ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800DD500 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 * Callees:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18004BFB0 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180053490 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180053EE4 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180053FF4 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180059F2C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18005A4FC (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18005A58C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18005A5BC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x1800DDB34 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800DDCA0 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800DDD14 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1805A3498 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1805A3BA4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x1805A4210 (-SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x1805A48B4 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805A49C0 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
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
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  _DWORD *v15; // r8
  bool v16; // r12
  __int64 v17; // rcx
  int DesktopIndex; // eax
  __int64 v19; // rdx
  int Desktop; // eax
  __int64 v21; // rdx
  int DataForTracelog; // eax
  const unsigned __int16 *v23; // rdi
  __int64 v24; // rcx
  DesktopIconLayoutTelemetry *v25; // rcx
  const struct GridWorkspace *v26; // rdx
  struct DesktopData *v27; // r14
  const struct DesktopData *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  DesktopIconLayoutTelemetry *v31; // rcx
  unsigned __int64 v32; // r15
  bool v33; // r14
  __int64 v34; // r9
  bool v36; // [rsp+30h] [rbp-91h] BYREF
  struct DesktopData *v37; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-81h] BYREF
  struct GridWorkspace *v39; // [rsp+48h] [rbp-79h]
  bool *v40; // [rsp+50h] [rbp-71h]
  unsigned __int64 *v41; // [rsp+58h] [rbp-69h]
  bool *v42; // [rsp+60h] [rbp-61h]
  LPVOID pv; // [rsp+68h] [rbp-59h] BYREF
  __int64 v44; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int64 v45; // [rsp+78h] [rbp-49h]
  __int64 v46; // [rsp+80h] [rbp-41h]
  __int128 v47; // [rsp+88h] [rbp-39h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-21h]
  __int64 v49; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v41 = a4;
  v39 = a2;
  v40 = a5;
  v42 = a6;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v10 = SimpleList<GridWorkspaceWorker>::Alloc(&v44, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 16LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v12);
    goto LABEL_52;
  }
  v14 = 0LL;
  v15 = (_DWORD *)((char *)a2 + 16);
  v16 = 1;
  while ( v14 < a3 )
  {
    if ( v14 >= v45 )
    {
      v11 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v12 = 2147942487LL;
      v13 = 20LL;
      goto LABEL_8;
    }
    v17 = *(_QWORD *)(v44 + 8 * v14);
    *(_QWORD *)(v17 + 8) = *((_QWORD *)v15 - 2);
    *(_QWORD *)(v17 + 16) = *((_QWORD *)v15 - 1);
    *(_DWORD *)(v17 + 24) = *v15;
    ++v14;
    v15 += 5;
  }
  DesktopData::GetDesktopKey((wil *)&pv, &v44);
  if ( !pv )
  {
    v11 = -2147024882;
    v34 = 2147942414LL;
    v19 = 24LL;
    goto LABEL_51;
  }
  v36 = 0;
  v38 = 0LL;
  DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v38, &v36);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v19 = 27LL;
LABEL_46:
    v34 = (unsigned int)DesktopIndex;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)v34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
LABEL_52:
    SimpleList<GridWorkspaceWorker>::Clear(&v44);
    return v11;
  }
  if ( !v36 )
  {
    DesktopIndex = DesktopDictionary::Purge(this, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 60LL;
      goto LABEL_46;
    }
    v37 = 0LL;
    DesktopIndex = DesktopDictionary::AddDesktop(this, &v37);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 62LL;
      goto LABEL_46;
    }
    v26 = a2;
    v27 = v37;
    DesktopIndex = DesktopData::Init(v37, v26, a3);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 63LL;
      goto LABEL_46;
    }
    DesktopIndex = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v27, 1, v28, 0LL, 0LL);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 64LL;
      goto LABEL_46;
    }
    DesktopIndex = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v38, &v36);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 65LL;
      goto LABEL_46;
    }
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    if ( (int)DesktopData::GetDataForTracelog(v27, (struct DesktopDataForTracelog *)&v47) >= 0
      && DesktopIconLayoutTelemetry::IsEnabled(v29) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v30,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::NewDesktopCreated_(v31, (const struct DesktopDataForTracelog *)&v47);
    }
    goto LABEL_40;
  }
  v16 = a7 != v38;
  v37 = 0LL;
  DesktopIndex = DesktopDictionary::GetDesktop(this, v38, &v37);
  v11 = DesktopIndex;
  if ( DesktopIndex < 0 )
  {
    v19 = 38LL;
    goto LABEL_46;
  }
  Desktop = DesktopDictionary::Purge(this, v37, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 41LL;
    goto LABEL_17;
  }
  Desktop = DesktopDictionary::FindDesktopIndex(this, (const unsigned __int16 *)pv, 0LL, &v38, &v36);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 45LL;
    goto LABEL_17;
  }
  if ( v16 )
  {
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    DataForTracelog = DesktopData::GetDataForTracelog(v37, (struct DesktopDataForTracelog *)&v47);
    if ( DataForTracelog >= 0 )
    {
      v23 = (const unsigned __int16 *)pv;
      if ( DesktopIconLayoutTelemetry::IsEnabled((__int64)retaddr) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v24,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::DesktopMatchFound_(v25, v23, (const struct DesktopDataForTracelog *)&v47);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)DataForTracelog);
    }
LABEL_40:
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v47);
  }
  v32 = v38;
  v33 = v36;
  if ( v36 )
  {
    v37 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(this, v38, &v37);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v21 = 78LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)Desktop);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_52;
    }
    DesktopIndex = DesktopData::SetGutters(v37, v39, a3);
    v11 = DesktopIndex;
    if ( DesktopIndex < 0 )
    {
      v19 = 79LL;
      goto LABEL_46;
    }
  }
  *v40 = v33;
  *v41 = v32;
  *v42 = v16;
  if ( pv )
    CoTaskMemFree(pv);
  SimpleList<GridWorkspaceWorker>::Clear(&v44);
  return 0LL;
}
