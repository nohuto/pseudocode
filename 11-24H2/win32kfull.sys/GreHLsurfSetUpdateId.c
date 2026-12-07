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
  int v9; // edx
  SFMLOGICALSURFACE *v10; // rbx
  char *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v14[32]; // [rsp+28h] [rbp-30h] BYREF
  SFMLOGICALSURFACE *v15; // [rsp+48h] [rbp-10h]
  Gre::Base *v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v16 = a1;
  v5 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v13);
    v7 = Gre::Base::Globals(v6);
    SEMOBJSHARED<7>::SEMOBJSHARED<7>(&v17, v7);
    if ( IsDwmActive(v8) )
    {
      if ( (unsigned int)UserIsCurrentProcessDwm() )
      {
        v5 = -1073741811;
        SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v14, a2);
        v10 = v15;
        if ( v15 )
        {
          v11 = (char *)v15 + 256;
          v16 = (SFMLOGICALSURFACE *)((char *)v15 + 256);
          if ( v15 != (SFMLOGICALSURFACE *)-256LL )
          {
            GreAcquirePushLockExclusive((__int64)v11);
          }
          if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)v11, v9) + 96) + 92LL)
            && *((_QWORD *)v10 + 23)
            && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v10) )
          {
            *((_QWORD *)v10 + 35) = a3;
            v5 = 0;
          }
          Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v16, 0);
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v14);
      }
      else
      {
        v5 = -1073741790;
      }
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v17);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13);
  }
  return v5;
}
