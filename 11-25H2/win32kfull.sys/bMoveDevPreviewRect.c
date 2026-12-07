/*
 * XREFs of bMoveDevPreviewRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     bSetDevPreviewRect
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 *     __security_check_cookie
 *     DwmAsyncSendWindowArrangingData
 *     GreUpdateSprite
 */

__int64 __fastcall bMoveDevPreviewRect(Gre::Base *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  int v5; // r12d
  struct Gre::Base::SESSION_GLOBALS *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // r8
  Gre::Base *v12; // r15
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  LONG v16; // r10d
  __int64 v17; // r9
  void *v18; // rax
  __int64 v19; // rdx
  BOOL v20; // edi
  int updated; // eax
  int v23; // [rsp+70h] [rbp-31h]
  Gre::Base *v24; // [rsp+80h] [rbp-21h] BYREF
  struct tagSIZE v25; // [rsp+88h] [rbp-19h] BYREF
  char v26[8]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v27; // [rsp+98h] [rbp-9h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-1h] BYREF

  v24 = a1;
  v5 = a3 & 1;
  v28 = 0LL;
  v9 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v27, v9);
  v10 = *(_QWORD *)v9 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v10);
  SPRITELOCK::SPRITELOCK((__int64)v26, (__int64)&v24);
  v12 = v24;
  v13 = 0;
  if ( *((_QWORD *)v24 + 156) )
  {
    v14 = (unsigned int)(*((_DWORD *)v24 + 317) - *((_DWORD *)v24 + 315));
    v15 = (unsigned int)(*((_DWORD *)v24 + 318) - *((_DWORD *)v24 + 316));
    v16 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
    v17 = (unsigned int)(*(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4));
    v25.cx = v16;
    v25.cy = v17;
    if ( *((_DWORD *)v24 + 299) )
    {
      if ( (_DWORD)v14 || (_DWORD)v15 )
      {
        v18 = (void *)UserReferenceDwmApiPort(v15, v14, v11, v17);
        v19 = 1LL;
      }
      else
      {
        v18 = (void *)UserReferenceDwmApiPort(v15, v14, v11, v17);
        v19 = 0LL;
      }
      v20 = (int)DwmAsyncSendWindowArrangingData(v18, v19, a4, (__int128 *)a2, a5) >= 0;
    }
    else
    {
      if ( v16 == (_DWORD)v14 && (_DWORD)v17 == (_DWORD)v15 )
      {
        v28 = *(_OWORD *)a2;
        updated = GreUpdateSprite(
                    a1,
                    0LL,
                    *((_QWORD **)v24 + 156),
                    0LL,
                    (struct tagPOINT *)&v28,
                    &v25,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    0LL,
                    0LL,
                    v5,
                    v23,
                    0);
      }
      else
      {
        updated = bSetPreviewRectContent((Gre::Base *)((char *)v24 + 80), (const struct _RECTL *)a2);
      }
      v20 = updated;
    }
    if ( v20 )
    {
      *(_OWORD *)((char *)v12 + 1260) = *(_OWORD *)a2;
    }
    SPRITELOCK::~SPRITELOCK((__int64)v26);
    if ( v10 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
    }
    v13 = v20;
  }
  else
  {
    SPRITELOCK::~SPRITELOCK((__int64)v26);
    if ( v10 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v27);
  return v13;
}
