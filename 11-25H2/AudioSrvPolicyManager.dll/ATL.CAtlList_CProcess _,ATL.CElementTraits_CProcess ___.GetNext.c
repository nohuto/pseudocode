/*
 * XREFs of ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ?AddCategoryOverrideToProcesses@CApplication@@IEAAXW4OverridePolicy@@W4_APPLICATION_CATEGORY@@H@Z
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?FindAppFromProcessId@CApplicationManager@@QEAAPEAVCApplication@@K@Z
 *     ?GetActiveProcessCount@CApplication@@QEAAIXZ
 *     ?GetBackgroundTaskId@CApplication@@QEAA?AU_GUID@@XZ
 *     ?GetSmtcProcesses@CApplication@@QEAAJPEAV?$forward_list@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAI@Z
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?GetTotalActiveRenderStreamCount@CApplication@@QEAAIXZ
 *     ?HandleMediaPlaybackRequestForActiveMediaApp@CApplicationManager@@IEAAJPEAVCApplication@@@Z
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 *     ?IsInPlmSponsoredGracePeriod@CApplication@@QEAAHXZ
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 *     ?IsPlaying@CApplication@@QEAAHH@Z
 *     ?IsVoipCallCapableAndCallIsActive@CApplication@@QEAAHXZ
 *     ?MarkAsPendingTermination@CApplication@@QEAAXXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?RawCategory@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 *     ?RemoveCategoryOverrideFromProcesses@CApplication@@IEAAXW4OverridePolicy@@@Z
 *     ?ResetProcessDataFlowAccessCheckResults@CApplicationManager@@QEAAXPEBG0@Z
 *     ?ReviveProcessesPendingTermination@CApplication@@QEAAXXZ
 *     ?SendAppClosureNotification@CApplication@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?TsSessionLaunchBackgroundTask@@YAJKPEBG0PEAU_GUID@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_QWORD *__fastcall ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rax

  v2 = *a2;
  if ( !*a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  *a2 = (_QWORD *)*v2;
  return v2 + 2;
}
