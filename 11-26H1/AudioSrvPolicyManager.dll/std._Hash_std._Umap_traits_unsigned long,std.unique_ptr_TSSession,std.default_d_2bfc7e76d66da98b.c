/*
 * XREFs of ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 * Callers:
 *     ?CanBeRemoved@CProcess@@QEAAHXZ
 *     ?GetEndpointVolumeOverridePolicyVolume@CProcess@@UEAAMPEBG@Z
 *     ?GetPolicyVolumeForStreamClass@CWindowsPolicyManager@@UEAAJPEAUIAudioStreamPolicyVolumeClient@@AEAUStreamCategoryPolicyVolumes@@@Z
 *     ?GetScreenReaderPolicyVolume@CProcess@@UEAAMXZ
 *     ?HasAccessibilityAudioStateChanged@CWindowsPolicyManager@@UEAA?AW4AccessibilityStateChange@@XZ
 *     ?IsScreenReaderProcess@CProcess@@UEAA_NXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?SetDuckingGainForId@CWindowsPolicyManager@@UEAAJKPEBGM@Z
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionGetUserSid@@YAJKPEAPEAG@Z
 *     ?TsSessionIdAddNotify@@YAJKKPEAPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionIdDisconnect@@YAXK@Z
 *     ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     ?TsSessionIdGetUserDuckingPreference@@YAKK@Z
 *     ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 *     ?TsSessionIdIsPrimaryConsoleAudioSession@@YA_NK@Z
 *     ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 *     ?UpdateActiveMediaAppForSession@CApplicationManager@@QEAAXPEAVCApplication@@H@Z
 *     ?UpdateDuckingGainForId@CStreamClassPolicyManager@@UEAAJKPEBGMPEA_N@Z
 *     _lambda_232257857a1cb6c76353db7ef02330a7_::operator()
 *     _lambda_ab89a89ea42e1cdbde82015b563aa09f_::operator()
 *     TS_SessionGetAudioProtocol
 * Callees:
 *     ??$_Find_last@K@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@PEAX@std@@@1@AEBK_K@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
        __int64 a1,
        __int64 *a2,
        const unsigned __int8 *a3)
{
  __int64 appended; // rax
  __int64 v5; // rcx
  _DWORD *v6; // r11
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 *result; // rax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  appended = std::_Fnv1a_append_bytes(a1, a3, 4uLL);
  v7 = std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::_Find_last<unsigned long>(
         v5,
         v10,
         v6,
         appended);
  v8 = qword_180069A48;
  if ( v7[1] )
  {
    v8 = v7[1];
  }
  result = a2;
  *a2 = v8;
  return result;
}
