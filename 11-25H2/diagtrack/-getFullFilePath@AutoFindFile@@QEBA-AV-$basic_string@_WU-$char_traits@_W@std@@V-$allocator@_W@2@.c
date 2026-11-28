/*
 * XREFs of ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_6_::_lambda_1_::operator() @ 0x180072368 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_6_--_lambda_1_--operator().c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180073688 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??R_lambda_1_@?2??DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x180095558 (--R_lambda_1_@-2--DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x180095888 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800961F0 (--R_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_st.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator() @ 0x180096414 (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_2_::operator() @ 0x18009AED0 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_2_--operator().c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801F8250 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFold_ea_1801F8250.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile_::_106_::_lambda_1_::operator() @ 0x18020642C (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFromFile_--_106_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_3_::_lambda_2_::operator() @ 0x180206800 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_3_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_19_::_lambda_3_::operator() @ 0x180206B20 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_19_--_lambda_3_--operator().c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_56_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x180250E90 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_ea_180250E90.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator() @ 0x18026058C (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_3_--_lambda_1_--operator.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator()_0 @ 0x180260654 (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_lambda_1_--operator()_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2_::operator() @ 0x18026DCC8 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_12_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator() @ 0x18026DD98 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_9_--_lambda_3_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator() @ 0x18026DEB4 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_42_--_lambda_4_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x18026E0F4 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_15_--_lambda_4_--operator().c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x180273370 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFi_ea_180273370.c)
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_3_::operator()_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802733F0 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--ScenarioManager--UpdateCampaignF_ea_1802733F0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_2_::_lambda_2__bool_AutoFindFile_const_&_::_Do_call @ 0x180273500 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFi_ea_180273500.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180279CB0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-1--CleanEscalationDirectories@EscalationEngine@Diag.c)
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x180281E30 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatab_ea_180281E30.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders_::_2_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802AABB0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--TimeTravelDebuggingManager--Delet_ea_1802AABB0.c)
 *     _Microsoft::Diagnostics::Tracer::CleanupTemporaryDirectory_::_2_::_lambda_1_::operator() @ 0x1802ADDA4 (_Microsoft--Diagnostics--Tracer--CleanupTemporaryDirectory_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_51_::_lambda_2_::operator() @ 0x1802AE02C (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_51_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessEtlLogFiles_::_8_::_lambda_2_::operator() @ 0x1802BC2EC (_Microsoft--Diagnostics--ETWConsumer--ProcessEtlLogFiles_--_8_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180318600 (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator() @ 0x18033AA84 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileInfoMatchingQuery_--_2_--_lambda_1_--ope.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18033CDDC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_231_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x180345F40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_ea_180345F40.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall AutoFindFile::getFullFilePath(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int128 Src; // [rsp+38h] [rbp-40h] BYREF
  __m128i si128; // [rsp+48h] [rbp-30h]

  *(_QWORD *)&v14 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v14 = v4;
  *((_QWORD *)&v14 + 1) = v5;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v14, v6, v7);
  if ( *(_QWORD *)(a1 + 48) )
  {
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"\\", v8, v9);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, (_WORD *)(a1 + 120), v11, v12);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
