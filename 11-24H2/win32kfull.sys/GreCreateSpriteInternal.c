/*
 * XREFs of ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     GreCreateSprite
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHSPRITE__@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?Detach@DWMSPRITEREF@@QEAAPEAVDWMSPRITE@@XZ
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vDirtyRegionAccum@SFMLOGICALSURFACE@@QEAAXPEAVREGION@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     DwmAsyncCreateSprite
 *     DwmAsyncZorderSprite
 *     IsDwmActive
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

struct SPRITE *__fastcall GreCreateSpriteInternal(
        Gre::Base *a1,
        __int64 a2,
        struct _POINTL *a3,
        struct tagMINIWINDOWINFO *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        char a10,
        char a11,
        unsigned __int16 *a12)
{
  __int64 v12; // rbx
  HWND v15; // rdi
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // r12
  Gre::Base *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v23; // rcx
  __int64 v24; // rdx
  OBJECT *v25; // rdi
  SFMLOGICALSURFACE *v26; // rdx
  unsigned int v27; // ecx
  int v28; // esi
  int v29; // edx
  __int64 v30; // r12
  Gre::Base *v31; // rcx
  __int64 v32; // rbx
  Gre::Base *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rsi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  SFMLOGICALSURFACE *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // ebx
  void *v45; // rax
  Gre::Base *v46; // rcx
  struct Gre::Base::SESSION_GLOBALS *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  void *v52; // rax
  struct DWMSPRITE *v53; // rax
  int v55; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v57; // [rsp+50h] [rbp-B0h]
  SFMLOGICALSURFACE *v58; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A0h]
  _OWORD v60[2]; // [rsp+68h] [rbp-98h] BYREF
  OBJECT *v61; // [rsp+88h] [rbp-78h]
  char v62[8]; // [rsp+90h] [rbp-70h] BYREF
  char v63[8]; // [rsp+98h] [rbp-68h] BYREF
  char v64[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v65[48]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v66[96]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v67[144]; // [rsp+140h] [rbp+40h] BYREF

  v12 = 0LL;
  v59 = 0LL;
  v15 = (HWND)a2;
  v55 = 1;
  v18 = Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v17) )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v62, v18, (__int64)a1, 0);
  if ( !IsDwmActive(v19) )
  {
    goto LABEL_38;
  }
  memset_0(v67, 0, 0x88uLL);
  v55 = 0;
  if ( a4 )
  {
    v21 = *((_QWORD *)a4 + 6);
  }
  else
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v20) + 19848);
  }
  memset(v60, 0, sizeof(v60));
  PushThreadGuardedObject(
    (__int64)v60,
    (__int64)v60,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v61 = 0LL;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v66);
  DwmSpriteObj = hspCreateDwmSpriteObj((Gre::Base *)v15, v21, (HDEV)a1, a8);
  Gre::Base::Globals(v23);
  if ( DwmSpriteObj )
  {
    LOBYTE(v24) = 15;
    v61 = (OBJECT *)HmgLock(DwmSpriteObj, v24);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v66);
  v25 = v61;
  if ( v61 )
  {
    *((_DWORD *)v61 + 31) = 0;
    v26 = (SFMLOGICALSURFACE *)*((_QWORD *)v25 + 19);
    v58 = v26;
    if ( a3 )
    {
      *(_OWORD *)((char *)v25 + 56) = *(_OWORD *)&a3->x;
    }
    v27 = *((_DWORD *)v25 + 37) & 0xFFFFFFFE | (a7 != 0);
    *((_DWORD *)v25 + 37) = v27 ^ ((unsigned __int8)v27 ^ (unsigned __int8)(2 * a8)) & 2;
    v28 = *((_DWORD *)v26 + 63) ^ ((unsigned __int8)*((_DWORD *)v26 + 63) ^ (unsigned __int8)(16 * a8)) & 0x10;
    *((_DWORD *)v26 + 63) = v28 ^ ((unsigned __int8)v28 ^ (unsigned __int8)(4 * a9)) & 4;
    v29 = *((_DWORD *)v25 + 37) ^ ((unsigned __int8)*((_DWORD *)v25 + 37) ^ (unsigned __int8)(8 * a10)) & 8;
    *((_DWORD *)v25 + 37) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(a11 << 6)) & 0x40;
    DWMSPRITE::vUpdateDpiScaling(v25, a12);
    v30 = *(_QWORD *)v25;
    v57 = (unsigned __int16 *)Gre::Base::Globals(v31);
    v32 = 0LL;
    Gre::Base::Globals(v33);
    if ( v30 )
    {
      LOBYTE(v34) = 15;
      v32 = HmgShareLockCheck(v30, v34);
    }
    v37 = 0LL;
    if ( v32 )
    {
      v38 = *(_QWORD *)(v32 + 32);
      v39 = *((_QWORD *)v57 + 17) + 80LL;
      if ( v38 != v39 )
      {
        while ( 1 )
        {
          v40 = v38 + 24;
          if ( !v38 )
          {
            v40 = 48LL;
          }
          if ( *(_QWORD *)(v32 + 48) == *(_QWORD *)v40 )
          {
            break;
          }
          v38 = *(_QWORD *)(v38 + 8);
          if ( v38 == v39 )
          {
            goto LABEL_22;
          }
        }
        v37 = *(_QWORD *)((v38 - 24) & -(__int64)(v38 != 0));
      }
LABEL_22:
      DEC_SHARE_REF_CNT(v32);
    }
    if ( !a2 && !a4 )
    {
      vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v67, (__int128 *)((char *)v25 + 56));
      a4 = (struct tagMINIWINDOWINFO *)v67;
    }
    v41 = v58;
    if ( (*((_DWORD *)v58 + 63) & 4) != 0 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v58);
      SFMLOGICALSURFACE::vDirtyRegionAccum(v41, v58);
    }
    v42 = *((_DWORD *)v25 + 37) & 1;
    v43 = *((_DWORD *)v41 + 63) & 1;
    v44 = v42 | *((_DWORD *)v41 + 63) & 0xC | (2
                                             * (*((_DWORD *)v41 + 63) & 1 | *((_DWORD *)v25 + 37) & 0x40 | (4 * (*((_DWORD *)v25 + 37) & 0xE))));
    v45 = (void *)UserReferenceDwmApiPort(v42, v43, v35, v36);
    if ( (int)DwmAsyncCreateSprite(v45, v30, a2, (__int128 *)a3, v44, (__int128 *)a4, a5) >= 0 )
    {
      v47 = Gre::Base::Globals(v46);
      if ( v37 && *(_QWORD *)(*((_QWORD *)v47 + 17) + 144LL) )
      {
        DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v65, v37);
        v52 = (void *)UserReferenceDwmApiPort(v49, v48, v50, v51);
        DwmAsyncZorderSprite(v52, v30, v37);
        DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v65);
      }
      v12 = v30;
      *((_DWORD *)v25 + 30) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v25 = v61;
      goto LABEL_35;
    }
    v53 = DWMSPRITEREF::Detach((DWMSPRITEREF *)v60);
    vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v53);
    v25 = v61;
  }
  v12 = v59;
LABEL_35:
  if ( v25 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v25);
  }
  v61 = 0LL;
  PopThreadGuardedObject((__int64)v60);
  v15 = (HWND)a2;
LABEL_38:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v64);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v63);
  if ( v55 )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  return (struct SPRITE *)v12;
}
