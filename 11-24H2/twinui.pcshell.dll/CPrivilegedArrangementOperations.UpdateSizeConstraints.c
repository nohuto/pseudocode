/*
 * XREFs of ?UpdateSizeConstraints@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@PEAUtagSIZE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 */

__int64 __fastcall CPrivilegedArrangementOperations::UpdateSizeConstraints(
        CPrivilegedArrangementOperations *this,
        __int64 a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  wil::details *v7; // rcx
  unsigned int LastErrorFailHr; // ebx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(*((_QWORD *)this + 6), &v10);
  if ( (unsigned int)UpdateWindowTrackingInfo(a2, (__int64)a4, (__int64)a3) )
  {
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v10);
  return LastErrorFailHr;
}
