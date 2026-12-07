/*
 * XREFs of ?GetKind@LastWokenThread@@YA?AW4LastWokenThreadKind@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

_BOOL8 __fastcall LastWokenThread::GetKind(__int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v2; // rcx
  BOOL v3; // ebx

  v1 = *(unsigned __int64 **)(*(_QWORD *)(PsGetCurrentProcessWin32Process(a1) + 1208) + 3048LL);
  W32AcquirePushLockSharedEx(v1, 0);
  v2 = v1[1];
  v3 = 0;
  if ( v2 )
  {
    v3 = PsGetProcessDebugPort(**(_QWORD **)(v2 + 464)) != 0;
  }
  ExReleasePushLockSharedEx(v1, 0);
  KeLeaveCriticalRegion();
  return v3;
}
