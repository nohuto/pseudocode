/*
 * XREFs of GreDwmGetSurfaceData
 * Callers:
 *     NtGdiHLSurfGetInformation
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreDwmGetSurfaceData(Gre::Base *a1, __int64 a2, struct tagDWMSURFACEDATA *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rsi
  Gre::Base *v8; // rcx
  SFMLOGICALSURFACE *v9; // rcx
  unsigned int SoSurfaceData; // edi
  char *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-30h] BYREF
  SFMLOGICALSURFACE *v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+A8h] [rbp+38h] BYREF

  v6 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v18, v6);
  v7 = *(_QWORD *)v6;
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    *(_QWORD *)v6 + 1040LL);
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)&v13, v6, (__int64)a1, 3);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v8) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 2544) + 96LL) == 6 )
      {
        SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v16, a2);
        v9 = v17;
        if ( v17 )
        {
          v11 = (char *)v17 + 256;
          if ( v17 != (SFMLOGICALSURFACE *)-256LL )
          {
            GreAcquirePushLockShared((__int64)v17 + 256);
            v9 = v17;
          }
          SoSurfaceData = SFMLOGICALSURFACE::GetSoSurfaceData(v9, a3);
          if ( v11 )
          {
            GreReleasePushLockShared((__int64)v11);
          }
          v9 = v17;
        }
        else
        {
          SoSurfaceData = -1073741816;
        }
        if ( v9 )
        {
          DEC_SHARE_REF_CNT((__int64)v9);
        }
        PopThreadGuardedObject((__int64)v16);
      }
      else
      {
        SoSurfaceData = -1073741811;
      }
    }
    else
    {
      SoSurfaceData = -1071775733;
    }
  }
  else
  {
    SoSurfaceData = -1073741790;
  }
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v15);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v14);
  GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v7 + 1040);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v18);
  return SoSurfaceData;
}
