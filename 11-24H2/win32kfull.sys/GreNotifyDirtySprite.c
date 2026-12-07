/*
 * XREFs of GreNotifyDirtySprite
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     IsDwmActive
 */

__int64 __fastcall GreNotifyDirtySprite(Gre::Base *a1)
{
  __int64 result; // rax
  Gre::Base *v3; // rcx
  __int64 v4; // rsi
  Gre::Base *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  struct SFMLOGICALSURFACE *v8; // rcx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  result = IsDwmActive(a1);
  if ( (_DWORD)result )
  {
    v4 = *(_QWORD *)Gre::Base::Globals(v3);
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
      v4 + 520);
    if ( IsDwmActive(v5) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v9, (HWND)a1);
      v6 = v9;
      if ( v9 )
      {
        if ( v9 != -88 )
        {
          GreAcquirePushLockExclusive(v9 + 88);
        }
        v7 = SFMLOGICALSURFACE::uiCookie(*(SFMLOGICALSURFACE **)(v6 + 152));
        bSpDwmNotifyDirty(*(_QWORD *)v6, v8, 1LL, v7);
        if ( v6 != -88 )
        {
          GreReleasePushLockExclusive(v6 + 88);
        }
        if ( v6 )
        {
          DEC_SHARE_REF_CNT(v6);
        }
      }
    }
    return GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v4 + 520);
  }
  return result;
}
