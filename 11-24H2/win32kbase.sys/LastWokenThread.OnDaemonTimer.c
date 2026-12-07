/*
 * XREFs of ?OnDaemonTimer@LastWokenThread@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 */

void __fastcall LastWokenThread::OnDaemonTimer(LastWokenThread *this)
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(this);
  CLastWokenThread::DeBoostIfTime(
    *(PULONG_PTR *)(*(_QWORD *)(CurrentProcessWin32Process + 1208) + 3048LL),
    *(_QWORD *)&SharedUserData.SystemTime.LowPart - 20000000LL);
}
