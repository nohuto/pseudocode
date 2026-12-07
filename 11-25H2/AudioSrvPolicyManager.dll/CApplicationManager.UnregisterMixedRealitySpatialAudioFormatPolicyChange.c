/*
 * XREFs of ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CApplicationManager@@QEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callers:
 *     ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CWindowsPolicyManager@@UEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?TryFindProcessFromProcessId@CApplicationManager@@QEAAJKPEAPEAVCProcess@@@Z
 *     ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CProcess@@QEAAJPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 */

__int64 __fastcall CApplicationManager::UnregisterMixedRealitySpatialAudioFormatPolicyChange(
        CApplicationManager *this,
        int a2,
        struct IMixedRealitySpatialAudioFormatPolicyChange *a3)
{
  int ProcessFromProcessId; // ebx
  CProcess *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  ProcessFromProcessId = CApplicationManager::TryFindProcessFromProcessId((RTL_SRWLOCK *)g_ApplicationManager, a2, &v6);
  if ( ProcessFromProcessId >= 0 )
  {
    if ( v6 )
    {
      ProcessFromProcessId = CProcess::UnregisterMixedRealitySpatialAudioFormatPolicyChange(v6, a3);
    }
    else
    {
      ProcessFromProcessId = -2147023728;
    }
  }
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v6);
  return (unsigned int)ProcessFromProcessId;
}
