/*
 * XREFs of ?UnregisterHotkeys@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?UnsubscribeFromServices@GamingOverlayExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UpdateHotkeyRegistrationsTask@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::UnregisterHotkeys(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 123;
  AcquireSRWLockExclusive(this + 123);
  *(_QWORD *)v7 = v2;
  if ( LODWORD(this[124].Ptr) )
  {
    Ptr = this[55].Ptr;
    if ( Ptr && (v5 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 32LL))(Ptr), v6 = v5, v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4651LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      LODWORD(this[124].Ptr) = 0;
      v6 = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v7);
    return v6;
  }
  else
  {
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return 0LL;
  }
}
