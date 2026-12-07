/*
 * XREFs of ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 * Callers:
 *     ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?GetFrameWindowByViewId@TouchKeyboardExperienceManager@@AEAAJIPEAPEAUHWND__@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager::FindViewInfo(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  _QWORD *Ptr; // r8
  _QWORD *i; // r9
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx

  v3 = a1 + 52;
  AcquireSRWLockShared(a1 + 52);
  Ptr = a1[54].Ptr;
  for ( i = a1[53].Ptr; i != Ptr; i += 2 )
  {
    v9 = *i;
    if ( !*(_BYTE *)(*i + 32LL)
      && *(_BYTE *)(v9 + 33)
      && *(_QWORD *)(v9 + 56)
      && *(_DWORD *)(**(_QWORD **)(v9 + 48) + 16LL) != -1
      && *(_DWORD *)(v9 + 104) != -1
      && *(_DWORD *)(*i + 104LL) == a2 )
    {
      break;
    }
  }
  if ( i == a1[54].Ptr )
  {
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return 2147943568LL;
  }
  else
  {
    v11 = i[1];
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    }
    v12 = i[1];
    *a3 = *i;
    v13 = (std::_Ref_count_base *)a3[1];
    a3[1] = v12;
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return 0LL;
  }
}
