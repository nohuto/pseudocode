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
        struct _RECTL *a3,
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
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v24; // rcx
  __int64 v25; // rdx
  OBJECT *v26; // rdi
  SFMLOGICALSURFACE *v27; // rdx
  unsigned int v28; // ecx
  int v29; // esi
  int v30; // edx
  __int64 v31; // r12
  Gre::Base *v32; // rcx
  __int64 v33; // rbx
  Gre::Base *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  SFMLOGICALSURFACE *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rdx
  int v45; // ebx
  void *v46; // rax
  Gre::Base *v47; // rcx
  struct Gre::Base::SESSION_GLOBALS *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  void *v53; // rax
  struct DWMSPRITE *v54; // rax
  int v56; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v58; // [rsp+50h] [rbp-B0h]
  SFMLOGICALSURFACE *v59; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A0h]
  _OWORD v61[2]; // [rsp+68h] [rbp-98h] BYREF
  OBJECT *v62; // [rsp+88h] [rbp-78h]
  char v63[8]; // [rsp+90h] [rbp-70h] BYREF
  char v64[8]; // [rsp+98h] [rbp-68h] BYREF
  char v65[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v66[48]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v67[96]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v68[144]; // [rsp+140h] [rbp+40h] BYREF

  v12 = 0LL;
  v60 = 0LL;
  v15 = (HWND)a2;
  v56 = 1;
  v18 = Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v17) )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v63, v18, (__int64)a1, 0);
  if ( !IsDwmActive(v19) )
  {
    goto LABEL_38;
  }
  memset_0(v68, 0, 0x88uLL);
  v56 = 0;
  if ( a4 )
  {
    v22 = *((_QWORD *)a4 + 6);
  }
  else
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 19848);
  }
  memset(v61, 0, sizeof(v61));
  PushThreadGuardedObject(
    (__int64)v61,
    (__int64)v61,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v62 = 0LL;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v67);
  DwmSpriteObj = hspCreateDwmSpriteObj((Gre::Base *)v15, v22, (HDEV)a1, a8);
  Gre::Base::Globals(v24);
  if ( DwmSpriteObj )
  {
    LOBYTE(v25) = 15;
    v62 = (OBJECT *)HmgLock(DwmSpriteObj, v25);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v67);
  v26 = v62;
  if ( v62 )
  {
    *((_DWORD *)v62 + 31) = 0;
    v27 = (SFMLOGICALSURFACE *)*((_QWORD *)v26 + 19);
    v59 = v27;
    if ( a3 )
    {
      *(struct _RECTL *)((char *)v26 + 56) = *a3;
    }
    v28 = *((_DWORD *)v26 + 37) & 0xFFFFFFFE | (a7 != 0);
    *((_DWORD *)v26 + 37) = v28 ^ ((unsigned __int8)v28 ^ (unsigned __int8)(2 * a8)) & 2;
    v29 = *((_DWORD *)v27 + 63) ^ ((unsigned __int8)*((_DWORD *)v27 + 63) ^ (unsigned __int8)(16 * a8)) & 0x10;
    *((_DWORD *)v27 + 63) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(4 * a9)) & 4;
    v30 = *((_DWORD *)v26 + 37) ^ ((unsigned __int8)*((_DWORD *)v26 + 37) ^ (unsigned __int8)(8 * a10)) & 8;
    *((_DWORD *)v26 + 37) = v30 ^ ((unsigned __int8)v30 ^ (unsigned __int8)(a11 << 6)) & 0x40;
    DWMSPRITE::vUpdateDpiScaling(v26, a12);
    v31 = *(_QWORD *)v26;
    v58 = (unsigned __int16 *)Gre::Base::Globals(v32);
    v33 = 0LL;
    Gre::Base::Globals(v34);
    if ( v31 )
    {
      LOBYTE(v35) = 15;
      v33 = HmgShareLockCheck(v31, v35);
    }
    v38 = 0LL;
    if ( v33 )
    {
      v39 = *(_QWORD *)(v33 + 32);
      v40 = *((_QWORD *)v58 + 17) + 80LL;
      if ( v39 != v40 )
      {
        while ( 1 )
        {
          v41 = v39 + 24;
          if ( !v39 )
          {
            v41 = 48LL;
          }
          if ( *(_QWORD *)(v33 + 48) == *(_QWORD *)v41 )
          {
            break;
          }
          v39 = *(_QWORD *)(v39 + 8);
          if ( v39 == v40 )
          {
            goto LABEL_22;
          }
        }
        v38 = *(_QWORD *)((v39 - 24) & -(__int64)(v39 != 0));
      }
LABEL_22:
      DEC_SHARE_REF_CNT(v33);
    }
    if ( !a2 && !a4 )
    {
      vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v68, (__int128 *)((char *)v26 + 56));
      a4 = (struct tagMINIWINDOWINFO *)v68;
    }
    v42 = v59;
    if ( (*((_DWORD *)v59 + 63) & 4) != 0 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v59);
      SFMLOGICALSURFACE::vDirtyRegionAccum(v42, v59);
    }
    v43 = *((_DWORD *)v26 + 37) & 1;
    v44 = *((_DWORD *)v42 + 63) & 1;
    v45 = v43 | *((_DWORD *)v42 + 63) & 0xC | (2
                                             * (*((_DWORD *)v42 + 63) & 1 | *((_DWORD *)v26 + 37) & 0x40 | (4 * (*((_DWORD *)v26 + 37) & 0xE))));
    v46 = (void *)UserReferenceDwmApiPort(v43, v44, v36, v37);
    if ( (int)DwmAsyncCreateSprite(v46, v31, a2, (__int128 *)&a3->left, v45, (__int128 *)a4, a5) >= 0 )
    {
      v48 = Gre::Base::Globals(v47);
      if ( v38 && *(_QWORD *)(*((_QWORD *)v48 + 17) + 144LL) )
      {
        DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v66, v38);
        v53 = (void *)UserReferenceDwmApiPort(v50, v49, v51, v52);
        DwmAsyncZorderSprite(v53, v31, v38);
        DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v66);
      }
      v12 = v31;
      *((_DWORD *)v26 + 30) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v26 = v62;
      goto LABEL_35;
    }
    v54 = DWMSPRITEREF::Detach((DWMSPRITEREF *)v61);
    vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v54);
    v26 = v62;
  }
  v12 = v60;
LABEL_35:
  if ( v26 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v26);
  }
  v62 = 0LL;
  PopThreadGuardedObject((__int64)v61);
  v15 = (HWND)a2;
LABEL_38:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v65);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v64);
  if ( v56 )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  return (struct SPRITE *)v12;
}
