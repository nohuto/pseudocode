/*
 * XREFs of bSetDevDragRect
 * Callers:
 *     ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCancelTrackingForThread
 *     xxxDwmStopRedirection
 *     xxxReleaseCapture
 *     xxxSwitchDesktop
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     bMoveDevDragRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 */

__int64 __fastcall bSetDevDragRect(Gre::Base *a1, LONG *a2, const struct _RECTL *a3, char a4)
{
  HDEV v4; // rdi
  unsigned int v7; // r13d
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // ebx
  struct SPRITE **v17; // r14
  __int64 v18; // rdi
  int v19; // r12d
  __int64 v20; // rcx
  struct SPRITE *Sprite; // rax
  bool v22; // r14
  _QWORD **v23; // rbx
  void *v24; // rax
  Gre::Base *v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  const struct _RECTL *v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[48]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]

  v29 = a3;
  v32 = 0LL;
  v4 = (HDEV)((char *)a1 + 80);
  v27 = a1;
  v7 = 1;
  v8 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v31, v8);
  v9 = *(_QWORD *)v8 + 1144LL;
  v28 = v9;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  SPRITELOCK::SPRITELOCK((__int64)v30, (__int64)&v27);
  v22 = *((_QWORD *)v4 + 139) != 0LL;
  bCleanupSpriteStateRects(a1, (struct _SPRITESTATE *)v4);
  LOBYTE(v8) = a4;
  v14 = 4LL;
  v15 = (unsigned __int8)v8 & 1;
  if ( a2 )
  {
    *((_DWORD *)v4 + 277) = v15;
    v17 = (struct SPRITE **)(v4 + 284);
    v18 = 4LL;
    v19 = 1;
    do
    {
      memset_0(v33, 0, 0x88uLL);
      v34 = *(_QWORD *)(W32GetUserSessionState(v20) + 19848);
      Sprite = GreCreateSprite(a1, 0LL, 0LL, (struct tagMINIWINDOWINFO *)v33, 0x9900u, v15, 1, 0, 0, 0, 0, 0LL);
      *v17++ = Sprite;
      v7 = Sprite != 0LL ? v19 : 0;
      v19 = v7;
      --v18;
    }
    while ( v18 );
    v9 = v28;
    v4 = (HDEV)((char *)a1 + 80);
    if ( v7 )
    {
      *((_DWORD *)a1 + 296) = 1;
      if ( (a4 & 4) == 0 )
      {
        bMoveDevDragRect(a1, a2, v29, v15);
      }
    }
  }
  else if ( v22 )
  {
    v24 = (void *)UserReferenceDwmApiPort(v11, v10, v12, v13);
    DwmAsyncSendWindowArrangingData(v24, 2, 0LL, &v32, 0LL);
  }
  if ( !*((_DWORD *)v4 + 276) )
  {
    v23 = (_QWORD **)(v4 + 284);
    do
    {
      if ( *v23 )
      {
        GreDeleteSprite(a1, 0LL, *v23, *((_DWORD *)v4 + 277));
        *v23 = 0LL;
      }
      ++v23;
      --v14;
    }
    while ( v14 );
  }
  SPRITELOCK::~SPRITELOCK((__int64)v30);
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v31);
  return v7;
}
