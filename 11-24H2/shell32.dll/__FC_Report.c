/*
 * XREFs of __FC_Report
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 *     ?report_store_impression@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

FARPROC __fastcall _FC_Report(unsigned int a1, unsigned int a2, unsigned int a3, __int64 a4, int a5)
{
  FARPROC result; // rax
  HMODULE HostModuleHandle; // rax

  result = (FARPROC)`__FC_Report'::`2'::s_pfnReport;
  if ( `__FC_Report'::`2'::s_pfnReport )
  {
    return (FARPROC)result(
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  }
  HostModuleHandle = fc_details_GetHostModuleHandle();
  result = GetProcAddress(HostModuleHandle, "__FC_Report");
  `__FC_Report'::`2'::s_pfnReport = (__int64)result;
  if ( result )
  {
    return (FARPROC)result(
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  }
  return result;
}
