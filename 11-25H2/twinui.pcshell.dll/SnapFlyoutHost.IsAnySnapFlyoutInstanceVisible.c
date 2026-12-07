/*
 * XREFs of ?IsAnySnapFlyoutInstanceVisible@SnapFlyoutHost@@QEAA_NXZ
 * Callers:
 *     ?DisplaySettingsChange@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnShellHookMessage@CShellSnapComponent@@UEAAJ_K_J@Z
 *     ?OnShowWindowPolicy@CShellSnapComponent@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

bool __fastcall SnapFlyoutHost::IsAnySnapFlyoutInstanceVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  _QWORD *i; // rdx
  bool v4; // bl
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rcx

  v1 = this + 22;
  AcquireSRWLockShared(this + 22);
  for ( i = this[3].Ptr; ; i += 2 )
  {
    if ( i == this[4].Ptr )
    {
      v4 = 0;
      goto LABEL_8;
    }
    if ( *(_BYTE *)(*(_QWORD *)(*i + 8LL) + 339LL) )
    {
      break;
    }
  }
  v5 = i[1];
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  v6 = (std::_Ref_count_base *)i[1];
  v4 = *i != 0LL;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
LABEL_8:
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
  return v4;
}
