/*
 * XREFs of bSetDevPreviewRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     __security_check_cookie
 *     bMoveDevPreviewRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

__int64 __fastcall bSetDevPreviewRect(HDEV a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // esi
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  __int64 v9; // r12
  HDEV v10; // rbx
  bool v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ebp
  struct SPRITE *Sprite; // rax
  void *v18; // rax
  _QWORD *v19; // r8
  HDEV v24; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v27[144]; // [rsp+90h] [rbp-D8h] BYREF

  v7 = 1;
  v24 = a1;
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v26, v8);
  v9 = *(_QWORD *)v8 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  SPRITELOCK::SPRITELOCK((__int64)v25, (__int64)&v24);
  v10 = a1 + 299;
  v11 = *((_DWORD *)a1 + 298) && *(_DWORD *)v10;
  bCleanupSpriteStateRects((Gre::Base *)a1, (struct _SPRITESTATE *)(a1 + 20));
  v16 = a3 & 1;
  if ( a2 )
  {
    *(_DWORD *)v10 = v16;
    memset_0(v27, 0, 0x88uLL);
    vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v27, 0LL);
    Sprite = GreCreateSprite(
               (Gre::Base *)a1,
               0LL,
               0LL,
               (struct tagMINIWINDOWINFO *)v27,
               0x9900u,
               v16,
               1,
               0,
               0,
               0,
               0,
               0LL);
    *((_QWORD *)a1 + 156) = Sprite;
    if ( Sprite )
    {
      *((_DWORD *)a1 + 298) = 1;
      *(_DWORD *)v10 = v16;
      if ( (a3 & 4) == 0 )
      {
        bMoveDevPreviewRect((Gre::Base *)a1, a2, 1, a4, a5);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  else if ( v11 )
  {
    v18 = (void *)UserReferenceDwmApiPort(v13, v12, v14, v15);
    DwmAsyncSendWindowArrangingData(v18, 2LL, a4, 0LL, a5);
  }
  if ( !*((_DWORD *)a1 + 298) )
  {
    v19 = (_QWORD *)*((_QWORD *)a1 + 156);
    if ( v19 )
    {
      GreDeleteSprite((Gre::Base *)a1, 0LL, v19, *((_DWORD *)a1 + 299));
      *((_QWORD *)a1 + 156) = 0LL;
    }
  }
  SPRITELOCK::~SPRITELOCK((__int64)v25);
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v26);
  return v7;
}
