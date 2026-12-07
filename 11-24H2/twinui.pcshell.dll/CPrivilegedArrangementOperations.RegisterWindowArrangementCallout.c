/*
 * XREFs of ?RegisterWindowArrangementCallout@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CPrivilegedArrangementOperations::RegisterWindowArrangementCallout(
        CPrivilegedArrangementOperations *this,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  const char *v6; // r9
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v3 = v10;
  Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalAddRef((__int64 *)&v10);
  AcquireSRWLockExclusive(v3 + 6);
  EnableIAMAccess((__int64)v3[5].Ptr, 1LL);
  if ( (unsigned int)RegisterWindowArrangementCallout(a2, a3) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x13B,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v6);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v10);
  return LastError;
}
