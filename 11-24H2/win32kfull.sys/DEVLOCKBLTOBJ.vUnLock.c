/*
 * XREFs of ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     SimBitBlt
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 */

void __fastcall DEVLOCKBLTOBJ::vUnLock(DEVLOCKBLTOBJ *this, int a2)
{
  int v2; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  int v7; // eax
  __int64 v8; // rdx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 28);
  if ( (v2 & 0x1000) != 0 )
  {
    DEVLOCKBLTOBJ::vUnMap(this, a2);
    DEVLOCKBLTOBJ::vFlushSpriteUpdates(this);
    if ( (*((_DWORD *)this + 28) & 0x8000) != 0 )
    {
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
      _InterlockedOr(v9, 0);
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      *((_DWORD *)this + 28) &= ~0x8000u;
    }
    else
    {
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      _InterlockedOr(v9, 0);
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
    }
    GreDecLockCount();
    *((_DWORD *)this + 28) &= ~0x1000u;
    CurrentThread = GreGetCurrentThread(v5, v4);
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
  }
  else if ( (v2 & 0x80000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 28) &= ~0x80000u;
  }
  if ( *(_QWORD *)this )
  {
    if ( (*((_DWORD *)this + 28) & 0x100000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)this + 28) &= ~0x100000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 3));
    }
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( (*((_DWORD *)this + 28) & 0x200000) != 0 )
    {
      GreReleaseSemaphoreExclusive<2>(this);
      *((_DWORD *)this + 28) &= ~0x200000u;
    }
    else
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*((_QWORD *)this + 4));
    }
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
  v7 = *((_DWORD *)this + 28);
  if ( (v7 & 8) != 0 )
  {
    *((_DWORD *)this + 28) = v7 & 0xFFFFFFF7;
  }
  v8 = *((_QWORD *)this + 2);
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v8);
    *((_QWORD *)this + 2) = 0LL;
  }
}
