/*
 * XREFs of GetPackagedDataForFile @ 0x180074D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180006590 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x180053CC8 (-get@-$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@w.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x180053DFC (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180074874 (-GetPackagedDataForFile_Stop_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@.c)
 *     ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180074CE8 (-GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@.c)
 *     ??$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA?AV?$unique_ptr@VExtendedPackagedAppContext@@U?$default_delete@VExtendedPackagedAppContext@@@wistd@@@wistd@@XZ @ 0x180074E10 (--$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA-AV-$unique_ptr@VExtendedPackaged.c)
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180075204 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 */

__int64 __fastcall GetPackagedDataForFile(unsigned __int16 *a1, void *a2, int a3, ExtendedPackagedAppContext **a4)
{
  __int64 v8; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v9; // rcx
  ExtendedPackagedAppContext *v10; // rbx
  unsigned int PackagedDataForFile; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *v14; // rcx
  ExtendedPackagedAppContext *v16; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ExtendedPackagedAppContext *v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Start_(v9);
  }
  wil::make_unique_nothrow<ExtendedPackagedAppContext,>(&v18);
  v10 = v18;
  if ( !v18 )
  {
    PackagedDataForFile = -2147024882;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3E6,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)PackagedDataForFile);
    goto LABEL_6;
  }
  v16 = v18;
  PackagedDataForFile = ExtendedPackagedAppContext::GetPackagedDataForFile(v18, a1, a2, a3 != 0);
  if ( (PackagedDataForFile & 0x80000000) != 0 )
    goto LABEL_5;
  if ( *(_BYTE *)v10 )
  {
    v10 = 0LL;
    *a4 = v16;
  }
LABEL_6:
  if ( AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_234fc6f01c94939abb1aa6f0961130da_::_lambda_invoker_cdecl_);
    AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Stop_(v14);
  }
  PackagedDataForFile = (unsigned __int16)PackagedDataForFile;
  if ( (_WORD)PackagedDataForFile )
    PackagedDataForFile = (unsigned __int16)PackagedDataForFile | 0xC0070000;
  if ( v10 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(v10);
    Common::GlobalHeap::Free(v10);
  }
  return PackagedDataForFile;
}
