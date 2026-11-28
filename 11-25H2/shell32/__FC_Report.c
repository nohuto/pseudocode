/*
 * XREFs of __FC_Report @ 0x18027137C
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 *     ?report_store_impression@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z @ 0x1802FC3B0 (-report_store_impression@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4.c)
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802FCC4C (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
 * Callees:
 *     ?fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1801FEB7C (-fc_details_GetHostModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

FARPROC __fastcall _FC_Report(unsigned int a1, unsigned int a2, unsigned int a3, __int64 a4, int a5)
{
  FARPROC result; // rax
  HMODULE HostModuleHandle; // rax

  result = (FARPROC)`__FC_Report'::`2'::s_pfnReport;
  if ( `__FC_Report'::`2'::s_pfnReport )
    return (FARPROC)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, void (__fastcall *)(LPWSTR, DWORD, PPROG_INVOKE_SETTING, PVOID)))result)(
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  HostModuleHandle = fc_details_GetHostModuleHandle();
  result = GetProcAddress(HostModuleHandle, "__FC_Report");
  `__FC_Report'::`2'::s_pfnReport = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, void (__fastcall *)(LPWSTR, DWORD, PPROG_INVOKE_SETTING, PVOID)))result)(
                      a1,
                      a2,
                      a3,
                      a4,
                      a5,
                      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  return result;
}
