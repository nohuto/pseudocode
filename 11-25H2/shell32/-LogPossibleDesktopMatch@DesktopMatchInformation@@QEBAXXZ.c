/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801A6A24
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002C440 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18003A38C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x18003A95C (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18003A9EC (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18003AA1C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z @ 0x1801A6BBC (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_typ.c)
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z @ 0x1801ECF20 (--$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatS.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1805BA5D4 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopMatchInformation *this)
{
  int DataForTracelog; // eax
  DesktopData *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  unsigned __int16 *v6; // r14
  const unsigned __int16 *v7; // r15
  __int64 v8; // rcx
  DesktopIconLayoutTelemetry *v9; // rcx
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 *v11; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v12[24]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v13; // [rsp+70h] [rbp-1h]
  __int64 v14; // [rsp+80h] [rbp+Fh]
  _BYTE v15[24]; // [rsp+88h] [rbp+17h] BYREF
  __int128 v16; // [rsp+A0h] [rbp+2Fh]
  __int64 v17; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v17 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(*((DesktopData **)this + 1), (struct DesktopDataForTracelog *)v15);
  if ( DataForTracelog >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0LL;
    v14 = 0LL;
    v3 = (DesktopData *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      v4 = DesktopData::GetDataForTracelog(v3, (struct DesktopDataForTracelog *)v12);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7D,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          (const char *)(unsigned int)v4);
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(
      &v11,
      *((unsigned int *)this + 4));
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
      &pv,
      *((unsigned int *)this + 5));
    v6 = (unsigned __int16 *)&pszStart;
    v7 = &pszStart;
    if ( pv )
      v7 = (const unsigned __int16 *)pv;
    if ( v11 )
      v6 = v11;
    if ( DesktopIconLayoutTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v8,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      LOBYTE(v9) = *((_BYTE *)this + 56);
      DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        v9,
        (const struct DesktopDataForTracelog *)v15,
        (const struct DesktopDataForTracelog *)v12,
        v6,
        v7,
        (bool)v9,
        *((_BYTE *)this + 57));
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( v11 )
      CoTaskMemFree(v11);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x78,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v15);
}
