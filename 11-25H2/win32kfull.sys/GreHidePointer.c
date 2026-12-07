/*
 * XREFs of GreHidePointer
 * Callers:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreHidePointerInternal@@YAXPEAUHDEV__@@@Z
 *     GreMovePointer
 *     GreSetPointer
 *     GreUpdatePointerState
 */

__int64 __fastcall GreHidePointer(Gre::Base *a1)
{
  unsigned int v1; // esi
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int updated; // ebp
  __int64 v9; // rsi
  struct _CURSINFO *v10; // rcx
  int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  HDEV HDEV; // [rsp+48h] [rbp+10h] BYREF
  char v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v1 = (unsigned int)a1;
  v2 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v16, v2);
  v3 = 0;
  HDEV = (HDEV)UserGetHDEV();
  if ( HDEV )
  {
    NEEDGRELOCK::vLock((__int64)&v15, (__int64)&HDEV);
    v4 = *((_QWORD *)HDEV + 7);
    GreAcquireSemaphoreInternal(v4);
    GrepAcquireLockValidate<4>();
    updated = GreUpdatePointerState(v1);
    if ( updated )
    {
      if ( v1 )
      {
        GreHidePointerInternal(HDEV);
      }
      else
      {
        v9 = *(_QWORD *)(W32GetSessionState(v6, v5) + 96);
        if ( *(_DWORD *)(v9 + 76) )
        {
          if ( *(_BYTE *)(v9 + 44) )
          {
            v10 = *(struct _CURSINFO **)(v9 + 24);
            v11 = *(_DWORD *)(v9 + 32);
            v12 = *(_DWORD *)(v9 + 36);
            v13 = *(_DWORD *)(v9 + 40);
          }
          else
          {
            v10 = 0LL;
            v11 = 0;
            v12 = 0;
            v13 = 0;
          }
          GreSetPointer(v10, v11, v12, v13);
          *(_DWORD *)(v9 + 76) = 0;
        }
        if ( *(_DWORD *)(v9 + 80) )
        {
          GreMovePointer((__int64)HDEV, *(unsigned int *)(v9 + 56), *(_DWORD *)(v9 + 60), *(_DWORD *)(v9 + 64));
          *(_DWORD *)(v9 + 80) = 0;
        }
      }
    }
    if ( v4 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
    }
    NEEDGRELOCK::vUnlock((__int64)&v15);
    v3 = updated;
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v16);
  return v3;
}
