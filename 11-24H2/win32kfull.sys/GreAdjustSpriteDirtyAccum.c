/*
 * XREFs of GreAdjustSpriteDirtyAccum
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 *     ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreAdjustSpriteDirtyAccum(
        Gre::Base *a1,
        HWND a2,
        struct _RECTL *a3,
        __int64 a4,
        struct _POINTL *a5,
        struct _POINTL *a6)
{
  unsigned int v6; // r15d
  struct _RECTL *v7; // rdi
  HWND v8; // rbx
  Gre::Base *v9; // rsi
  int v10; // r13d
  Gre::Base *v11; // rcx
  struct _RECTL *v12; // r9
  __int64 v13; // r12
  Gre::Base *v14; // rcx
  __int64 v15; // rbx
  SFMLOGICALSURFACE *v16; // r14
  struct REGION *v17; // rax
  __int64 v18; // r9
  __int64 v20; // [rsp+30h] [rbp-18h] BYREF
  struct REGION *v21[2]; // [rsp+38h] [rbp-10h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a4;
  v6 = 0;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = 1;
  if ( !IsDwmActive(a1) )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, v8, v7, v12, a5, a6);
  }
  v13 = *(_QWORD *)Gre::Base::Globals(v11);
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    v13 + 520);
  if ( IsDwmActive(v14) )
  {
    v10 = 0;
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v25, v8);
    v15 = v25;
    if ( v25 )
    {
      v16 = *(SFMLOGICALSURFACE **)(v25 + 152);
      if ( v25 != -88 )
      {
        GreAcquirePushLockExclusive(v25 + 88);
      }
      if ( v16 != (SFMLOGICALSURFACE *)-256LL )
      {
        GreAcquirePushLockExclusive((__int64)v16 + 256);
      }
      v17 = (struct REGION *)*((_QWORD *)v16 + 10);
      if ( v17 )
      {
        v20 = 0LL;
        v21[0] = v17;
        RGNMEMOBJ::vInitialize((__int64)&v20, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
        v25 = 0LL;
        RGNMEMOBJ::vInitialize((__int64)&v25, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v25);
        if ( v21[0] )
        {
          if ( v20 )
          {
            if ( v25 )
            {
              if ( (unsigned int)RGNOBJ::bOffset((__int64)v21, (__int64)a5) )
              {
                RGNOBJ::vSet((__int64)&v20, (__int64)a3);
                LOBYTE(v18) = 8;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v25, (__int64)v21, (__int64)&v20, v18) )
                {
                  RGNOBJ::vSwap((__int64)&v25, (__int64)v21);
                  SFMLOGICALSURFACE::vDirtyRegionAccum(v16, v21[0]);
                  v6 = 1;
                }
              }
            }
          }
        }
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v25);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v25);
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
      }
      if ( v16 != (SFMLOGICALSURFACE *)-256LL )
      {
        GreReleasePushLockExclusive((__int64)v16 + 256);
      }
      if ( v15 != -88 )
      {
        GreReleasePushLockExclusive(v15 + 88);
      }
      v9 = a1;
      v7 = a3;
      if ( v15 )
      {
        DEC_SHARE_REF_CNT(v15);
      }
    }
    v8 = a2;
  }
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13 + 520);
  if ( v10 )
  {
    return (unsigned int)GdiAdjustSpriteDirtyAccum(v9, v8, v7, v12, a5, a6);
  }
  return v6;
}
