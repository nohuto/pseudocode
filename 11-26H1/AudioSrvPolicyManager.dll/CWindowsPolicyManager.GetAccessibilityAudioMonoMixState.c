/*
 * XREFs of ?GetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAHXZ
 * Callers:
 *     ?IsSpatializerAllowed@CProcess@@UEAA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InitAccessibilityAudioSettings@CWindowsPolicyManager@@IEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsPolicyManager::GetAccessibilityAudioMonoMixState(CWindowsPolicyManager *this)
{
  unsigned int AccessibilityAudioMonoMixState; // ebp
  struct CProcess *v2; // rbx
  int Process; // eax
  int v4; // esi
  int v5; // edi
  DWORD v6; // eax
  unsigned int v7; // edi
  CWindowsPolicyManager *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CProcess *v11; // [rsp+30h] [rbp+8h] BYREF

  AccessibilityAudioMonoMixState = *((_DWORD *)this + 12);
  v2 = 0LL;
  v11 = 0LL;
  Process = CApplicationManager::RpcGetProcess(g_ApplicationManager, 0LL, &v11);
  v4 = Process;
  if ( Process < 0 )
  {
    v5 = -2147023171;
    if ( Process != -2147023171 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        359LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
        (const char *)(unsigned int)Process);
      v5 = v4;
    }
  }
  else
  {
    v2 = v11;
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v11 + 8LL))(v11);
    v5 = 0;
  }
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v11);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct CProcess *))(*(_QWORD *)v2 + 48LL))(v2);
    v7 = v6;
    if ( v6 )
    {
      if ( !TsSessionIdAreAccessibilityAudioSettingsInitialized(v6) )
      {
        CWindowsPolicyManager::InitAccessibilityAudioSettings(v8, v7);
      }
      AccessibilityAudioMonoMixState = TsSessionIdGetAccessibilityAudioMonoMixState(v7);
    }
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return AccessibilityAudioMonoMixState;
}
