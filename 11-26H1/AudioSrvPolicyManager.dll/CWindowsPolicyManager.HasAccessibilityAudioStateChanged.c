/*
 * XREFs of ?HasAccessibilityAudioStateChanged@CWindowsPolicyManager@@UEAA?AW4AccessibilityStateChange@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?InitAccessibilityAudioSettings@CWindowsPolicyManager@@IEAAJK@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioProcess@@UIAudioProcessInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     ?TsSessionIdIsPrimaryConsoleAudioSession@@YA_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsPolicyManager::HasAccessibilityAudioStateChanged(__int64 a1)
{
  unsigned int v2; // edi
  struct CProcess *v3; // rbx
  int Process; // eax
  DWORD v5; // eax
  DWORD v6; // r14d
  CWindowsPolicyManager *v7; // rcx
  int v8; // r15d
  __int64 v9; // rcx
  __int64 v10; // rsi
  char IsPrimaryConsoleAudioSession; // si
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CProcess *v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0LL;
  v14 = 0LL;
  Process = CApplicationManager::RpcGetProcess(g_ApplicationManager, 0LL, &v14);
  if ( Process < 0 )
  {
    if ( Process != -2147023171 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
        (const char *)(unsigned int)Process);
    }
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v14);
  }
  else
  {
    v3 = v14;
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v14 + 8LL))(v14);
    if ( v14 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioProcess,IAudioProcessInternal>::Release((volatile signed __int32 *)v14);
    }
    v5 = (*(__int64 (__fastcall **)(struct CProcess *))(*(_QWORD *)v3 + 48LL))(v3);
    v6 = v5;
    if ( v5
      && (TsSessionIdAreAccessibilityAudioSettingsInitialized(v5)
       || (int)CWindowsPolicyManager::InitAccessibilityAudioSettings(v7, v6) >= 0) )
    {
      v8 = 0xFFFF;
      EnterCriticalSection(&stru_180069A18);
      LODWORD(v14) = v6;
      EnterCriticalSection(&stru_180069A18);
      v16 = &stru_180069A18;
      std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
        v9,
        &v15,
        (const unsigned __int8 *)&v14);
      if ( v15 == qword_180069A48 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1137LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
          (const char *)0x80070490LL);
      }
      else
      {
        v10 = *(_QWORD *)(v15 + 24);
        LeaveCriticalSection(&stru_180069A18);
        v8 = *(_DWORD *)(v10 + 4);
      }
      LeaveCriticalSection(&stru_180069A18);
      IsPrimaryConsoleAudioSession = TsSessionIdIsPrimaryConsoleAudioSession(v6);
      if ( (IsPrimaryConsoleAudioSession || v8 && v8 != 0xFFFF)
        && _InterlockedExchange((volatile __int32 *)(a1 + 48), TsSessionIdGetAccessibilityAudioMonoMixState(v6)) != *(_DWORD *)(a1 + 48) )
      {
        LOBYTE(v2) = IsPrimaryConsoleAudioSession != 0;
        ++v2;
      }
    }
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
