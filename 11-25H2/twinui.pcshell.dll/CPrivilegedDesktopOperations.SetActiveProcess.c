/*
 * XREFs of ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z
 * Callers:
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z
 *     ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z
 *     ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CPrivilegedDesktopOperations::SetActiveProcess(CPrivilegedDesktopOperations *this, unsigned int a2)
{
  RTL_SRWLOCK *v2; // rbx
  signed __int32 Ptr_high; // eax
  const char *v5; // r9
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v9 = v2;
  if ( v2 )
  {
    do
    {
      Ptr_high = HIDWORD(v2[4].Ptr);
    }
    while ( Ptr_high != 0x7FFFFFFF
         && Ptr_high != _InterlockedCompareExchange((volatile signed __int32 *)&v2[4].Ptr + 1, Ptr_high + 1, Ptr_high) );
    v2 = v9;
  }
  AcquireSRWLockExclusive(v2 + 6);
  EnableIAMAccess((__int64)v2[5].Ptr, 1LL);
  if ( (unsigned int)SetActiveProcessForMonitor(a2, 0LL) )
  {
    IamAccess::SyncIamAccess::~SyncIamAccess(&v9);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x91,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v5);
    EnableIAMAccess((__int64)v2[5].Ptr, 0LL);
    ReleaseSRWLockExclusive(v2 + 6);
    Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease((volatile signed __int32 **)&v9);
    return LastError;
  }
}
