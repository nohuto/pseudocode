/*
 * XREFs of GreWindowResizeComplete
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?AdapterLuid@SFMLOGICALSURFACE@@QEAA?AU_LUID@@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?hspLookupWindow@DWMSPRITEREF@@SAPEAUHSPRITE__@@PEAUHWND__@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vDeviceBitmapAdapterHint@PDEVOBJ@@QEAAXPEAU_LUID@@@Z
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall GreWindowResizeComplete(__int64 a1, Gre::Base *a2)
{
  unsigned int v4; // r14d
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  __int64 v6; // rsi
  Gre::Base *v7; // rcx
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  Gre::Base *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // r12d
  SFMLOGICALSURFACE *v15; // r15
  __int64 v16; // rdx
  _OWORD v18[2]; // [rsp+20h] [rbp-A9h] BYREF
  __int64 v19; // [rsp+40h] [rbp-89h]
  _BYTE v20[8]; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v23[144]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v24; // [rsp+140h] [rbp+77h] BYREF
  struct _LUID v25; // [rsp+148h] [rbp+7Fh] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals((Gre::Base *)a1);
  v6 = *(_QWORD *)v5 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v6);
  if ( IsDwmActive(v7) )
  {
    ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v20, v5, a1, 0);
    if ( IsDwmActive(v8) )
    {
      memset(v18, 0, sizeof(v18));
      PushThreadGuardedObject(
        (__int64)v18,
        (__int64)v18,
        (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
      v19 = 0LL;
      v9 = DWMSPRITEREF::hspLookupWindow(a2);
      Gre::Base::Globals(v10);
      if ( v9 )
      {
        LOBYTE(v11) = 15;
        v12 = HmgLock(v9, v11);
        v19 = v12;
      }
      else
      {
        v12 = v19;
      }
      if ( v12 )
      {
        v13 = *(_DWORD *)(v12 + 124);
        v14 = 0;
        v15 = *(SFMLOGICALSURFACE **)(v12 + 152);
        if ( v13 >= 1 )
        {
          if ( v13 == 2 )
          {
            if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(*(SFMLOGICALSURFACE **)(v12 + 152)) )
            {
              v24 = a1;
              DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23, (struct PDEVOBJ *)&v24);
              if ( a1 && *(_QWORD *)(a1 + 3504) )
              {
                if ( (*(_DWORD *)(a1 + 40) & 0x4000000) != 0 )
                {
                  SFMLOGICALSURFACE::AdapterLuid(v15, &v25);
                  PDEVOBJ::vDeviceBitmapAdapterHint((PDEVOBJ *)&v24, &v25);
                }
                v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 3504))(*(_QWORD *)(a1 + 1784), *(_QWORD *)v15);
              }
              DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23, v16);
            }
            if ( v14 )
            {
              *(_DWORD *)(v12 + 124) = 3;
            }
            else
            {
              *(_DWORD *)(v12 + 124) = 1;
              CheckAndProcessWindowResizeComplete((struct DWMSPRITE *)v12, 0LL, 0LL);
            }
            v12 = v19;
          }
          v4 = 1;
        }
        if ( v12 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v12);
        }
      }
      v19 = 0LL;
      PopThreadGuardedObject((__int64)v18);
    }
    SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v22);
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v21);
  }
  if ( v6 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
  }
  return v4;
}
