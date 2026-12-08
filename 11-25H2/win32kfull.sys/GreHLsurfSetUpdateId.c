/*
 * XREFs of GreHLsurfSetUpdateId
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$SEMOBJSHARED@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     IsDwmActive
 */

__int64 __fastcall GreHLsurfSetUpdateId(Gre::Base *a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  Gre::Base *v6; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  Gre::Base *v8; // rcx
  SFMLOGICALSURFACE *v9; // rbx
  char *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+28h] [rbp-30h] BYREF
  SFMLOGICALSURFACE *v14; // [rsp+48h] [rbp-10h]
  Gre::Base *v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = a1;
  v5 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v12);
    v7 = Gre::Base::Globals(v6);
    SEMOBJSHARED<7>::SEMOBJSHARED<7>(&v16, v7);
    if ( IsDwmActive(v8) )
    {
      if ( (unsigned int)UserIsCurrentProcessDwm() )
      {
        v5 = -1073741811;
        SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v13, a2);
        v9 = v14;
        if ( v14 )
        {
          v10 = (char *)v14 + 256;
          v15 = (SFMLOGICALSURFACE *)((char *)v14 + 256);
          if ( v14 != (SFMLOGICALSURFACE *)-256LL )
          {
            GreAcquirePushLockExclusive((__int64)v10);
          }
          if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v10) + 96) + 92LL)
            && *((_QWORD *)v9 + 23)
            && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v9) )
          {
            *((_QWORD *)v9 + 35) = a3;
            v5 = 0;
          }
          Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v15, 0);
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v13);
      }
      else
      {
        v5 = -1073741790;
      }
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v16);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v12);
  }
  return v5;
}
