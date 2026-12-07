/*
 * XREFs of ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 * Callers:
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateBitmapFromDxSurface2
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall GrepCreateBitmapFromDxSurface(
        SIZEL **a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        int a6,
        void *a7)
{
  __int64 v7; // r15
  SIZEL v12; // rbx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // r12
  Gre::Base *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r8
  SIZEL v20; // [rsp+88h] [rbp-80h] BYREF
  char v21[8]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-48h]
  _BYTE v25[144]; // [rsp+C8h] [rbp-40h] BYREF

  v7 = 0LL;
  if ( !a2 || !a3 || a3 * (unsigned __int64)a2 > 0xFFFFFFFF )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( (*a1)[4].cx == 1 )
  {
    return 0LL;
  }
  v12 = (*a1)[6];
  v20 = v12;
  if ( (*(_DWORD *)(*(_QWORD *)&v12 + 40LL) & 0x8000) != 0 )
  {
    return 0LL;
  }
  v13 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v22, v13);
  NEEDGRELOCK::vLock((__int64)v21, (__int64)a1);
  v14 = (__int64)*a1[2];
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    v14 + 520);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25, (struct PDEVOBJ *)&v20);
  if ( (unsigned int)GreDwmUseDeviceBitmaps(v15) )
  {
    v17 = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)&v12 + 2156LL) & 0x100) == 0 )
    {
      v17 = **(_QWORD **)(*(_QWORD *)&v12 + 1792LL);
    }
    CreateCompatibleSurface(
      (__int64)v23,
      (*a1)[6],
      *(_DWORD *)(*(_QWORD *)&v12 + 2092LL),
      v17,
      a2,
      a3,
      1u,
      0,
      0,
      0,
      1,
      a6,
      0,
      a4,
      a5,
      (__int64)a7);
    if ( v24 )
    {
      LOBYTE(v18) = 5;
      HmgSetOwner(*(_QWORD *)(v24 + 32), 2147483650LL, v18);
      v7 = *(_QWORD *)(v24 + 32);
      if ( v24 )
      {
        DEC_SHARE_REF_CNT(v24);
      }
    }
    PopThreadGuardedObject((__int64)v23);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v16);
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14 + 520);
  NEEDGRELOCK::vUnlock((__int64)v21);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v22);
  return v7;
}
