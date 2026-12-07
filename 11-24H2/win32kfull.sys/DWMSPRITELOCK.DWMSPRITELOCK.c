/*
 * XREFs of ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 * Callers:
 *     GreDwmNotifySpriteMonitorChange
 *     GreHintSpriteShape
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 */

DWMSPRITELOCK *__fastcall DWMSPRITELOCK::DWMSPRITELOCK(DWMSPRITELOCK *this, struct PDEVOBJ *a2, int a3, int a4)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx

  *(_DWORD *)this = 0;
  if ( !a3 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v7 = *CurrentThreadWin32Thread;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = v7 + 8;
    v9 = -v7;
    if ( (v8 & -(__int64)(v9 != 0)) == 0
      || a4 == 1
      || !*(_DWORD *)((v8 & -(__int64)(v9 != 0)) + 0x15C) && !*(_DWORD *)((v8 & -(__int64)(v9 != 0)) + 0x160) )
    {
      v10 = *(_QWORD *)Gre::Base::Globals((Gre::Base *)(v8 & -(__int64)(v9 != 0)));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Sprite", v10 + 1040, 0LL);
      GreAcquireSemaphoreInternal(v10 + 1040);
      GrepAcquireLockValidate<6>();
      *(_DWORD *)this = 1;
    }
  }
  return this;
}
