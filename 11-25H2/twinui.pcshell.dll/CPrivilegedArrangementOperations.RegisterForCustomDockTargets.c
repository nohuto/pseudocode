/*
 * XREFs of ?RegisterForCustomDockTargets@CPrivilegedArrangementOperations@@EEAAHPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 */

__int64 __fastcall CPrivilegedArrangementOperations::RegisterForCustomDockTargets(
        CPrivilegedArrangementOperations *this,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(*((_QWORD *)this + 6), &v4);
  LODWORD(a2) = RegisterForCustomDockTargets(a2);
  IamAccess::SyncIamAccess::~SyncIamAccess(&v4);
  return (unsigned int)a2;
}
