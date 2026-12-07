/*
 * XREFs of ?OnForegroundChanged@LightDismissWatcher@@AEAAJI@Z
 * Callers:
 *     ?ActiveZBandChangedForMonitor@Notification@LightDismissWatcher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?SignalIfReady@LightDismissWatcher@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LightDismissWatcher::OnForegroundChanged(RTL_SRWLOCK *this, int a2)
{
  PVOID Ptr; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  wil::AcquireSRWLockExclusive(&v9, this + 11);
  try
  {
    if ( LOBYTE(this[12].Ptr) || !BYTE1(this[12].Ptr) )
    {
      goto LABEL_8;
    }
    v8 = a2;
    Ptr = this[10].Ptr;
    if ( !Ptr )
    {
      std::_Xbad_function_call();
    }
    if ( (*(unsigned __int8 (__fastcall **)(PVOID, int *))(*(_QWORD *)Ptr + 16LL))(Ptr, &v8) )
    {
      BYTE3(this[12].Ptr) = 1;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
      LightDismissWatcher::SignalIfReady(this);
      result = 0LL;
    }
    else
    {
LABEL_8:
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB0,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
                           v5);
  }
  return result;
}
