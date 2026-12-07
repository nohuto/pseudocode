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

__int64 __fastcall GreSetPointer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v6; // ebp
  int v8; // r14d
  struct _GRETHREAD *CurrentThread; // rsi
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  __int64 HDEV; // rax
  HDEV v13; // rbx
  unsigned __int8 v14; // al
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r12
  int v21; // edx
  int v22; // ecx
  BOOL v23; // r8d
  int v24; // edx
  __int64 ***v26; // rcx
  __int64 **v27; // r14
  int v28; // r15d
  __int64 *v29; // rax
  __int64 v30; // rbx
  __int64 SessionState; // rax
  unsigned __int8 v32; // [rsp+30h] [rbp-68h]
  BOOL v33; // [rsp+34h] [rbp-64h]
  __int64 v34; // [rsp+38h] [rbp-60h] BYREF
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h]
  struct _GRETHREAD *v37; // [rsp+50h] [rbp-48h]
  _BYTE v38[64]; // [rsp+58h] [rbp-40h] BYREF

  v6 = a2;
  v8 = 0;
  CurrentThread = GreGetCurrentThread(a1, a2);
  v37 = CurrentThread;
  v32 = 0;
  v11 = Gre::Base::Globals(v10);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v35, v11);
  HDEV = UserGetHDEV();
  v13 = (HDEV)HDEV;
  if ( HDEV )
  {
    v34 = HDEV;
    if ( CurrentThread )
    {
      v14 = *((_BYTE *)CurrentThread + 344);
      *((_DWORD *)CurrentThread + 86) &= ~1u;
      v32 = v14;
    }
    NEEDGRELOCK::vLock((__int64)v38, (__int64)&v34);
    v15 = *(_QWORD *)(v34 + 56);
    v36 = v15;
    GreAcquireSemaphoreInternal(v15);
    GrepAcquireLockValidate<4>();
    v18 = *(_QWORD *)(W32GetSessionState(v17, v16) + 96);
    v19 = a1 & -(__int64)(a1 != 0);
    *(_QWORD *)(v18 + 24) = v19;
    *(_BYTE *)(v18 + 44) = a1 != 0;
    *(_DWORD *)(v18 + 32) = v6;
    *(_DWORD *)(v18 + 36) = a3;
    *(_DWORD *)(v18 + 40) = a4;
    v20 = 0LL;
    v33 = bDontShowPointer(v19, v18);
    v23 = v33;
    if ( v33 )
    {
      SessionState = W32GetSessionState(v22, v21);
      v23 = v33;
      *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 76LL) = 1;
      if ( (v6 & 0x20) != 0 )
      {
        v8 = 1;
        LOBYTE(v6) = v6 | 0x40;
        v20 = 1LL;
      }
    }
    v24 = *(_DWORD *)(v34 + 40);
    if ( (v24 & 0x20000) != 0 )
    {
      v26 = *(__int64 ****)(v34 + 1784);
      v27 = *v26;
      v28 = *((_DWORD *)v26 + 4);
      do
      {
        v29 = v27[6];
        if ( !v23 || (v29[264] & 0x2000) != 0 || (v29[5] & 4) != 0 || v20 )
        {
          v30 = v29[7];
          GreAcquireSemaphoreInternal(v30);
          GrepAcquireLockValidate<4>();
          vSetPointer((HDEV)v27[6], (struct _CURSINFO *)a1, v6, a3, a4);
          if ( v30 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v30);
          }
          v23 = v33;
        }
        v27 = (__int64 **)*v27;
        --v28;
      }
      while ( v28 );
      v15 = v36;
      CurrentThread = v37;
    }
    else if ( !v23 || (*(_DWORD *)(v34 + 2112) & 0x2000) != 0 || (v24 & 4) != 0 || v8 )
    {
      vSetPointer(v13, (struct _CURSINFO *)a1, v6, a3, a4);
    }
    if ( v15 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v15);
    }
    NEEDGRELOCK::vUnlock((__int64)v38);
    if ( CurrentThread )
    {
      *((_DWORD *)CurrentThread + 86) ^= ((unsigned __int8)*((_DWORD *)CurrentThread + 86) ^ v32) & 1;
    }
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v35);
}
