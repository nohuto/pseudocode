/*
 * XREFs of ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?GetApplicationPBMStatus@CApplicationManager@@QEAAJPEAVCApplication@@PEAW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@1PEAW4_PLM_EXEMPTION@@@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Category@CApplication@@QEAA?AW4_APPLICATION_CATEGORY@@XZ
 *     ?ForceSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?GetTotalActiveRenderStreamCount@CApplication@@QEAAIXZ
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?HasDuckedStream@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsInPlmSponsoredGracePeriod@CApplication@@QEAAHXZ
 *     ?IsMutedForSleep@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::GetSoundLevel(__int64 a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v8 = v5;
  v6 = 0;
  if ( a3 )
  {
    CApplication::ForceSoundLevelNotification((_RTL_CRITICAL_SECTION *)a2);
  }
  if ( *(_DWORD *)(a2 + 632) )
  {
    v6 = *(_DWORD *)(a2 + 636);
  }
  else if ( *(_DWORD *)(a2 + 208)
         || !(unsigned int)CApplication::IsMutedForSleep((CApplication *)a2)
         && ((unsigned int)CApplication::HasBackgroundAudioTask((CApplication *)a2)
          || CApplication::IsUnrestrictedBackgroundAudioCapable((CApplication *)a2)
          && ((unsigned int)CApplication::GetTotalActiveRenderStreamCount((CApplication *)a2)
           || (unsigned int)CApplication::IsInPlmSponsoredGracePeriod((CApplication *)a2))
          || (unsigned int)CApplication::IsBackgroundMediaRecordingCapable((CApplication *)a2)
          && ((unsigned int)CApplication::GetTotalActiveCaptureStreamCount((CApplication *)a2)
           || (unsigned int)CApplication::IsInPlmSponsoredGracePeriod((CApplication *)a2))
          || dword_180058390[(int)CApplication::Category(a2)]
          && (v6 = 1, !(unsigned int)CApplication::HasDuckedStream((CApplication *)a2))) )
  {
    v6 = 2;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v8);
  return v6;
}
