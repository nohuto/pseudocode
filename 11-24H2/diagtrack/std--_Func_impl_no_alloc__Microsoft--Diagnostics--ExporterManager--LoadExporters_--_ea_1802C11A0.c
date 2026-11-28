/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::ExporterManager::LoadExporters_::_16_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802C11A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802C09FC (-LoadExporter@ExporterManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::ExporterManager::LoadExporters_::_16_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        _OWORD *a2)
{
  Microsoft::Diagnostics::Exporter **v2; // rcx
  int Exporter; // eax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(Microsoft::Diagnostics::Exporter ***)(a1 + 8);
  *(_OWORD *)v5 = *a2;
  Exporter = Microsoft::Diagnostics::ExporterManager::LoadExporter(v2, (__int64)v5, 0);
  if ( Exporter < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exportermanager.cpp",
      (const char *)(unsigned int)Exporter);
  return 1;
}
