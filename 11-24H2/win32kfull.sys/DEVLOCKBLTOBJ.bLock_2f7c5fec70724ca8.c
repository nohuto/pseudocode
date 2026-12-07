/*
 * XREFs of ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     GreGradientFill
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GrepIsLockOwnedByCurrentThread@$01USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?vLockForDPIScaledClipping@DLODCOBJ@@QEAAXPEAUHDC__@@@Z
 */

__int64 __fastcall DEVLOCKBLTOBJ::bLock(DEVLOCKBLTOBJ *this, __int64 **a2)
{
  int v4; // r15d
  __int64 *v5; // rsi
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  DC *v14; // r10
  struct _GRETHREAD *v15; // rax
  struct _GRETHREAD *v16; // rbp
  __int64 v17; // rbx
  bool v19; // zf
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  *((_DWORD *)this + 28) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v4 = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = **a2;
  if ( !TrapAppContainerRenderingWorker(a2, (HSURF *)this + 37, (HSURF *)this + 36, (unsigned int *)this + 29) )
  {
    goto LABEL_33;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v5 = a2[2];
  if ( (*((_DWORD *)*a2 + 9) & 0x200) == 0 )
  {
    if ( !(unsigned int)GreGetLockCount() )
    {
      *((_DWORD *)this + 28) |= 0x80000u;
      GreIncLockCount();
    }
    goto LABEL_14;
  }
  v6 = a2[2];
  *((_QWORD *)this + 2) = *v5 + 624;
  GreAcquireSemaphoreShared<1,>(v6);
  *((_DWORD *)this + 28) |= 8u;
  if ( !(unsigned int)GreGetLockCount()
    && !GrepIsLockOwnedByCurrentThread<2,Gre::Base::SESSION_GLOBALS>((_ERESOURCE **)v5) )
  {
    GreAcquireSemaphoreShared<2,>(v5);
    v4 = 1;
  }
  v7 = *a2;
  v22 = (*a2)[6];
  if ( (*(_DWORD *)v7[122] & 1) != 0 || (*((_DWORD *)v7 + 9) & 0x8000) != 0 )
  {
    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v22) )
    {
      goto LABEL_9;
    }
    v7 = *a2;
  }
  v20 = v7[8];
  *(_QWORD *)this = v20;
  *((_QWORD *)this + 3) = (*a2)[6];
  if ( v4 && v20 == *v5 + 1144 )
  {
    GreReleaseSemaphoreShared<2,>(v5);
    v4 = 0;
  }
  if ( *(_QWORD *)this == *v5 + 1144 )
  {
    *((_DWORD *)this + 28) |= 0x100000u;
    GreAcquireSemaphore<2,>(v5);
  }
  else
  {
    GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 3));
  }
  v21 = *((_DWORD *)this + 28);
  if ( (v21 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 28) = v21 | 0x200;
  }
LABEL_9:
  if ( !(unsigned int)GreGetLockCount() )
  {
    *((_DWORD *)this + 28) |= 0x1000u;
    CurrentThread = GreGetCurrentThread(v9, v8);
    if ( CurrentThread )
    {
      *((_QWORD *)CurrentThread + 38) = 0LL;
      *((_QWORD *)CurrentThread + 37) = 0LL;
    }
    GreIncLockCount();
    GreAcquireSemaphoreShared<3,>(v5);
  }
  if ( DC::bInFullScreen((DC *)*a2) )
  {
    v19 = (*((_DWORD *)this + 28) & 0x1000) == 0;
    goto LABEL_45;
  }
LABEL_14:
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
  {
    if ( (*((_DWORD *)*a2 + 9) & 0x80000) != 0 )
    {
LABEL_43:
      v19 = *((_QWORD *)this + 2) == 0LL;
LABEL_45:
      if ( !v19 )
      {
        GreReleaseSemaphoreShared<3,>(v5);
      }
      if ( v4 )
      {
        GreReleaseSemaphoreShared<2,>(v5);
      }
      goto LABEL_33;
    }
  }
  else if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_17;
  }
  if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !DC::bCompute((DC *)*a2) )
  {
    goto LABEL_43;
  }
LABEL_17:
  if ( !DC::prgnRao((DC *)*a2) && !DC::prgnVisSnap(v14) )
  {
LABEL_33:
    *((_DWORD *)this + 28) &= ~1u;
    return 0LL;
  }
  if ( (*((_DWORD *)v14 + 9) & 0x200) != 0 )
  {
    if ( (*((_DWORD *)this + 28) & 0x1000) == 0 )
    {
      goto LABEL_26;
    }
    if ( !*((_QWORD *)this + 36) )
    {
      DC::vSetRendering((__int64)v14);
    }
    v15 = GreGetCurrentThread(v12, v11);
    v16 = v15;
    if ( v15 )
    {
      *((_QWORD *)v15 + 37) = *a2;
      if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
      {
        *((_DWORD *)v15 + 86) |= 1u;
        (*a2)[247] = 0LL;
        v17 = *v5;
        GreAcquireSemaphoreSharedInternal(*v5 + 832);
        GrepAcquireLockValidate<14>();
        *((_DWORD *)v16 + 89) = *((_DWORD *)v5 + 1070);
        GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v17 + 832);
      }
    }
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 && *((_QWORD *)this + 2) )
  {
    GreReleaseSemaphoreShared<3,>(v5);
  }
LABEL_26:
  if ( v4 )
  {
    GreReleaseSemaphoreShared<2,>(v5);
  }
  if ( (*((_DWORD *)this + 28) & 0x1000) != 0
    && !(unsigned int)DEVLOCKBLTOBJ::bPrepareTrgDco(this, (struct XDCOBJ *)a2, 0LL) )
  {
    goto LABEL_33;
  }
  if ( (*((_DWORD *)this + 28) & 0x81000) != 0 )
  {
    DLODCOBJ::vLockForDPIScaledClipping((DEVLOCKBLTOBJ *)((char *)this + 120), **a2, v13);
  }
  return 1LL;
}
