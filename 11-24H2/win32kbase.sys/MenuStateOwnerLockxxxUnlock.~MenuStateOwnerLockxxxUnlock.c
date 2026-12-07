/*
 * XREFs of ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock(
        MenuStateOwnerLockxxxUnlock *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rax

  v4 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this, a2, a3, a4) + 48) + 1552LL);
    if ( v5 )
    {
      v5(v4);
    }
  }
}
