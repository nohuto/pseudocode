/*
 * XREFs of ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ??1AutoDeleteFile@@QEAA@XZ @ 0x180077CE4 (--1AutoDeleteFile@@QEAA@XZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18007BA58 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x1800D3F70 (-SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800D6C08 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x18013EDC0 (-RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x180259C2C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180264BCC (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266630 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180296CD8 (--1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18029ADFC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ??1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029D088 (--1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV12@AEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@@Z @ 0x1802AB168 (--$_Destroy_range@V-$allocator@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_poli.c)
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802AB520 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1802BCEEC (-LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storag.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1802C0BB8 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1802C160C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802C3F8C (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_51_::_lambda_2_::operator() @ 0x1802E40A0 (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_51_--_lambda_2_--operator().c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18034B44C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034FF10 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180352AFC (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180357F30 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor$0 @ 0x180364F01 (_Microsoft--Diagnostics--Utils--FileSystem--CopyDirectory_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_51_::_lambda_2_::operator()_::_1_::dtor$0 @ 0x180364FA6 (__Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_51_--_lambda_2_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$1 @ 0x180369818 (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity_::_1_::dtor$0 @ 0x18036983C (_Microsoft--Diagnostics--GetFileInfoActionDef--QuerySecurity_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetDesktopBinaryFriendlyName_::_1_::dtor$1 @ 0x18036C842 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetDesktopBinaryFriendlyName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory_::_1_::dtor$3 @ 0x180373316 (_Microsoft--Diagnostics--Utils--FileSystem--RecursivelyDeleteDirectory_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::IdleDiskResource::SetupHandle_::_1_::dtor$2 @ 0x180383FF0 (_Microsoft--Diagnostics--IdleDiskResource--SetupHandle_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpPplProcess_::_1_::dtor$2 @ 0x18038C781 (_Microsoft--Diagnostics--Utils--Os--DumpPplProcess_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 != (void *)-1LL )
  {
    if ( v1 )
      return CloseHandle(v1);
  }
  return result;
}
