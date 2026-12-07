/*
 * XREFs of ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 * Callers:
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?AddCategoryOverrideToProcesses@CApplication@@IEAAXW4OverridePolicy@@W4_APPLICATION_CATEGORY@@H@Z
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?GetActiveRenderStreamCount@CApplication@@IEAAIK@Z
 *     ?HasSmtcSubscription@CApplication@@QEAAHW4__MIDL___MIDL_itf_audiosrv_0000_0000_0005@@@Z
 *     ?IsBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?TsSessionIdRemoveActiveMediaApp@@YAJKPEAVCApplication@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplication::ApplySmtcRelatedPolicy(CApplication *this)
{
  int v2; // esi
  _QWORD *v3; // rdx
  __int64 v4; // rcx

  if ( !(unsigned int)CApplication::GetActiveRenderStreamCount(this)
    || (unsigned int)CApplication::HasSmtcSubscription((__int64)this, 1) )
  {
    if ( (unsigned int)CApplication::IsBackgroundAudioCapable(this)
      && !(unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(this) )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v2 = 0;
      v3 = (_QWORD *)*((_QWORD *)this + 9);
      while ( v3 )
      {
        v4 = v3[2];
        v3 = (_QWORD *)*v3;
        if ( !*(_DWORD *)(v4 + 416) && *(_DWORD *)(v4 + 500) )
        {
          v2 = 1;
          break;
        }
      }
      if ( this != (CApplication *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      if ( !v2 )
      {
        CApplicationManager::ApplyPBMPolicy(g_ApplicationManager, this, 0xD1u, 0);
      }
    }
  }
  else
  {
    CApplication::AddCategoryOverrideToProcesses((__int64)this, 4, 4, 1);
    CApplicationManager::ApplyPBMPolicy(g_ApplicationManager, this, 0xD1u, 0);
    TsSessionIdRemoveActiveMediaApp(*((_DWORD *)this + 53), this);
  }
}
