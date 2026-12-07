/*
 * XREFs of wistd::__function::__func__lambda_9fc267f27b766c721346ddc97f848132__void___cdecl(unsigned_char_const___unsigned___int64)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_copy@UIMixedRealitySpatialAudioFormatPolicyChange@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIMixedRealitySpatialAudioFormatPolicyChange@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialApplicationInfoUpdateCallback@CExclusiveModeListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_9fc267f27b766c721346ddc97f848132__void___cdecl_unsigned_char_const___unsigned___int64__::operator()(
        __int64 a1,
        const struct ApplicationSpatialInformationWnf **a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 Length; // rdi
  const struct ApplicationSpatialInformationWnf *Buffer; // rsi
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 8;
  Length = *a3;
  Buffer = *a2;
  wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_copy<IMixedRealitySpatialAudioFormatPolicyChange>(
    (struct IWeakReference **)(a1 + 8),
    &v9);
  if ( v9 )
  {
    updated = CExclusiveModeListener::SpatialApplicationInfoUpdateCallback(
                WNF_SHEL_APPLICATION_SPATIAL_INFO_UPDATE,
                *(_DWORD *)(v3 + 16),
                0LL,
                *(_RTL_CRITICAL_SECTION **)(v3 + 8),
                Buffer,
                Length);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x4A,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
        (const char *)(unsigned int)updated);
    }
  }
  return wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&v9);
}
