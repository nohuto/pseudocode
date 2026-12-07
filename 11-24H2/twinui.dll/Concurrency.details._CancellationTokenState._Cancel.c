/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenState::_Cancel(
        Concurrency::details::_CancellationTokenState *this)
{
  __int64 v2; // rsi
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v3 = 0LL;
    std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    v2 = *((_QWORD *)this + 7);
    *(_QWORD *)&v3 = v2;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = 0LL;
    _Mtx_unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    while ( v2 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke(*(Concurrency::details::_CancellationTokenRegistration **)v2);
      v2 = *(_QWORD *)(v2 + 8);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v3);
  }
}
