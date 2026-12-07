/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopMatchInformation *this)
{
  int DataForTracelog; // eax
  void *v3; // r8
  DesktopData *v4; // rcx
  int v5; // eax
  void *v6; // r8
  __int64 v7; // rcx
  unsigned __int16 *v8; // r14
  const unsigned __int16 *v9; // r15
  __int64 v10; // rcx
  DesktopIconLayoutTelemetry *v11; // rcx
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v15; // [rsp+70h] [rbp-1h]
  __int64 v16; // [rsp+80h] [rbp+Fh]
  _BYTE v17[24]; // [rsp+88h] [rbp+17h] BYREF
  __int128 v18; // [rsp+A0h] [rbp+2Fh]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v19 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(*((DesktopData **)this + 1), (struct DesktopDataForTracelog *)v17);
  if ( DataForTracelog >= 0 )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0LL;
    v16 = 0LL;
    v4 = (DesktopData *)*((_QWORD *)this + 4);
    if ( v4 )
    {
      v5 = DesktopData::GetDataForTracelog(v4, (struct DesktopDataForTracelog *)v14);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          125LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(
      (void **)&v13,
      *((_DWORD *)this + 4),
      v3);
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
      &pv,
      *((_DWORD *)this + 5),
      v6);
    v8 = (unsigned __int16 *)&pszStart;
    v9 = &pszStart;
    if ( pv )
    {
      v9 = (const unsigned __int16 *)pv;
    }
    if ( v13 )
    {
      v8 = v13;
    }
    if ( DesktopIconLayoutTelemetry::IsEnabled(v7) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v10,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      LOBYTE(v11) = *((_BYTE *)this + 56);
      DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        v11,
        (const struct DesktopDataForTracelog *)v17,
        (const struct DesktopDataForTracelog *)v14,
        v8,
        v9,
        (bool)v11,
        *((_BYTE *)this + 57));
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v14);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v17);
}
