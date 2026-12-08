/*
 * XREFs of GreSetPointer
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     GreHidePointer
 *     GreOnCURSINFODestroy
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDontShowPointer@@YAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 */

__int64 __fastcall GreSetPointer(struct _CURSINFO *a1, int a2, unsigned int a3, unsigned int a4)
{
  int v8; // r14d
  struct _GRETHREAD *CurrentThread; // rsi
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  __int64 HDEV; // rax
  HDEV v13; // rbx
  unsigned __int8 v14; // al
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // r12
  __int64 v20; // rcx
  BOOL v21; // r8d
  int v22; // edx
  __int64 ***v24; // rcx
  __int64 **v25; // r14
  int v26; // r15d
  __int64 *v27; // rax
  __int64 v28; // rbx
  __int64 SessionState; // rax
  unsigned __int8 v30; // [rsp+30h] [rbp-68h]
  BOOL v31; // [rsp+34h] [rbp-64h]
  __int64 v32; // [rsp+38h] [rbp-60h] BYREF
  __int64 v33; // [rsp+40h] [rbp-58h] BYREF
  __int64 v34; // [rsp+48h] [rbp-50h]
  struct _GRETHREAD *v35; // [rsp+50h] [rbp-48h]
  _BYTE v36[64]; // [rsp+58h] [rbp-40h] BYREF

  v8 = 0;
  CurrentThread = GreGetCurrentThread();
  v35 = CurrentThread;
  v30 = 0;
  v11 = Gre::Base::Globals(v10);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v33, v11);
  HDEV = UserGetHDEV();
  v13 = (HDEV)HDEV;
  if ( HDEV )
  {
    v32 = HDEV;
    if ( CurrentThread )
    {
      v14 = *((_BYTE *)CurrentThread + 344);
      *((_DWORD *)CurrentThread + 86) &= ~1u;
      v30 = v14;
    }
    NEEDGRELOCK::vLock((__int64)v36, (__int64)&v32);
    v15 = *(_QWORD *)(v32 + 56);
    v34 = v15;
    GreAcquireSemaphoreInternal(v15);
    GrepAcquireLockValidate<4>();
    v17 = *(_QWORD *)(W32GetSessionState(v16) + 96);
    v18 = (unsigned __int64)a1 & -(__int64)(a1 != 0LL);
    *(_QWORD *)(v17 + 24) = v18;
    *(_BYTE *)(v17 + 44) = a1 != 0LL;
    *(_DWORD *)(v17 + 32) = a2;
    *(_DWORD *)(v17 + 36) = a3;
    *(_DWORD *)(v17 + 40) = a4;
    v19 = 0LL;
    v31 = bDontShowPointer(v18, v17);
    v21 = v31;
    if ( v31 )
    {
      SessionState = W32GetSessionState(v20);
      v21 = v31;
      *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 76LL) = 1;
      if ( (a2 & 0x20) != 0 )
      {
        v8 = 1;
        LOBYTE(a2) = a2 | 0x40;
        v19 = 1LL;
      }
    }
    v22 = *(_DWORD *)(v32 + 40);
    if ( (v22 & 0x20000) != 0 )
    {
      v24 = *(__int64 ****)(v32 + 1784);
      v25 = *v24;
      v26 = *((_DWORD *)v24 + 4);
      do
      {
        v27 = v25[6];
        if ( !v21 || (v27[264] & 0x2000) != 0 || (v27[5] & 4) != 0 || v19 )
        {
          v28 = v27[7];
          GreAcquireSemaphoreInternal(v28);
          GrepAcquireLockValidate<4>();
          vSetPointer((HDEV)v25[6], a1, a2, a3, a4);
          if ( v28 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v28);
          }
          v21 = v31;
        }
        v25 = (__int64 **)*v25;
        --v26;
      }
      while ( v26 );
      v15 = v34;
      CurrentThread = v35;
    }
    else if ( !v21 || (*(_DWORD *)(v32 + 2112) & 0x2000) != 0 || (v22 & 4) != 0 || v8 )
    {
      vSetPointer(v13, a1, a2, a3, a4);
    }
    if ( v15 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v15);
    }
    NEEDGRELOCK::vUnlock((__int64)v36);
    if ( CurrentThread )
    {
      *((_DWORD *)CurrentThread + 86) ^= ((unsigned __int8)*((_DWORD *)CurrentThread + 86) ^ v30) & 1;
    }
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v33);
}
