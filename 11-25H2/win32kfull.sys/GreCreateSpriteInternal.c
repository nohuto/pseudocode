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
  __int64 v20; // rbx
  __int64 DwmSpriteObj; // rbx
  Gre::Base *v22; // rcx
  __int64 v23; // rdx
  OBJECT *v24; // rdi
  SFMLOGICALSURFACE *v25; // rdx
  unsigned int v26; // ecx
  int v27; // esi
  int v28; // edx
  __int64 v29; // r12
  Gre::Base *v30; // rcx
  __int64 v31; // rbx
  Gre::Base *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rsi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  SFMLOGICALSURFACE *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  int v43; // ebx
  void *v44; // rax
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  void *v51; // rax
  struct DWMSPRITE *v52; // rax
  int v54; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v56; // [rsp+50h] [rbp-B0h]
  SFMLOGICALSURFACE *v57; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A0h]
  _OWORD v59[2]; // [rsp+68h] [rbp-98h] BYREF
  OBJECT *v60; // [rsp+88h] [rbp-78h]
  char v61[8]; // [rsp+90h] [rbp-70h] BYREF
  char v62[8]; // [rsp+98h] [rbp-68h] BYREF
  char v63[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v64[48]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v65[96]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v66[144]; // [rsp+140h] [rbp+40h] BYREF

  v12 = 0LL;
  v58 = 0LL;
  v15 = (HWND)a2;
  v54 = 1;
  v18 = Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v17) )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v61, v18, (__int64)a1, 0);
  if ( !IsDwmActive(v19) )
  {
    goto LABEL_38;
  }
  memset_0(v66, 0, 0x88uLL);
  v54 = 0;
  if ( a4 )
  {
    v20 = *((_QWORD *)a4 + 6);
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState() + 19848);
  }
  memset(v59, 0, sizeof(v59));
  PushThreadGuardedObject(
    (__int64)v59,
    (__int64)v59,
    (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
  v60 = 0LL;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v65);
  DwmSpriteObj = hspCreateDwmSpriteObj((Gre::Base *)v15, v20, (HDEV)a1, a8);
  Gre::Base::Globals(v22);
  if ( DwmSpriteObj )
  {
    LOBYTE(v23) = 15;
    v60 = (OBJECT *)HmgLock(DwmSpriteObj, v23);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v65);
  v24 = v60;
  if ( v60 )
  {
    *((_DWORD *)v60 + 31) = 0;
    v25 = (SFMLOGICALSURFACE *)*((_QWORD *)v24 + 19);
    v57 = v25;
    if ( a3 )
    {
      *(struct _RECTL *)((char *)v24 + 56) = *a3;
    }
    v26 = *((_DWORD *)v24 + 37) & 0xFFFFFFFE | (a7 != 0);
    *((_DWORD *)v24 + 37) = v26 ^ ((unsigned __int8)v26 ^ (unsigned __int8)(2 * a8)) & 2;
    v27 = *((_DWORD *)v25 + 63) ^ ((unsigned __int8)*((_DWORD *)v25 + 63) ^ (unsigned __int8)(16 * a8)) & 0x10;
    *((_DWORD *)v25 + 63) = v27 ^ ((unsigned __int8)v27 ^ (unsigned __int8)(4 * a9)) & 4;
    v28 = *((_DWORD *)v24 + 37) ^ ((unsigned __int8)*((_DWORD *)v24 + 37) ^ (unsigned __int8)(8 * a10)) & 8;
    *((_DWORD *)v24 + 37) = v28 ^ ((unsigned __int8)v28 ^ (unsigned __int8)(a11 << 6)) & 0x40;
    DWMSPRITE::vUpdateDpiScaling(v24, a12);
    v29 = *(_QWORD *)v24;
    v56 = (unsigned __int16 *)Gre::Base::Globals(v30);
    v31 = 0LL;
    Gre::Base::Globals(v32);
    if ( v29 )
    {
      LOBYTE(v33) = 15;
      v31 = HmgShareLockCheck(v29, v33);
    }
    v36 = 0LL;
    if ( v31 )
    {
      v37 = *(_QWORD *)(v31 + 32);
      v38 = *((_QWORD *)v56 + 17) + 80LL;
      if ( v37 != v38 )
      {
        while ( 1 )
        {
          v39 = v37 + 24;
          if ( !v37 )
          {
            v39 = 48LL;
          }
          if ( *(_QWORD *)(v31 + 48) == *(_QWORD *)v39 )
          {
            break;
          }
          v37 = *(_QWORD *)(v37 + 8);
          if ( v37 == v38 )
          {
            goto LABEL_22;
          }
        }
        v36 = *(_QWORD *)((v37 - 24) & -(__int64)(v37 != 0));
      }
LABEL_22:
      DEC_SHARE_REF_CNT(v31);
    }
    if ( !a2 && !a4 )
    {
      vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v66, (__int128 *)((char *)v24 + 56));
      a4 = (struct tagMINIWINDOWINFO *)v66;
    }
    v40 = v57;
    if ( (*((_DWORD *)v57 + 63) & 4) != 0 )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v57);
      SFMLOGICALSURFACE::vDirtyRegionAccum(v40, v57);
    }
    v41 = *((_DWORD *)v24 + 37) & 1;
    v42 = *((_DWORD *)v40 + 63) & 1;
    v43 = v41 | *((_DWORD *)v40 + 63) & 0xC | (2
                                             * (*((_DWORD *)v40 + 63) & 1 | *((_DWORD *)v24 + 37) & 0x40 | (4 * (*((_DWORD *)v24 + 37) & 0xE))));
    v44 = (void *)UserReferenceDwmApiPort(v41, v42, v34, v35);
    if ( (int)DwmAsyncCreateSprite(v44, v29, a2, (__int128 *)&a3->left, v43, (__int128 *)a4, a5) >= 0 )
    {
      v46 = Gre::Base::Globals(v45);
      if ( v36 && *(_QWORD *)(*((_QWORD *)v46 + 17) + 144LL) )
      {
        DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v64, v36);
        v51 = (void *)UserReferenceDwmApiPort(v48, v47, v49, v50);
        DwmAsyncZorderSprite(v51, v29, v36);
        DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v64);
      }
      v12 = v29;
      *((_DWORD *)v24 + 30) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v24 = v60;
      goto LABEL_35;
    }
    v52 = DWMSPRITEREF::Detach((DWMSPRITEREF *)v59);
    vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v52);
    v24 = v60;
  }
  v12 = v58;
LABEL_35:
  if ( v24 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v24);
  }
  v60 = 0LL;
  PopThreadGuardedObject((__int64)v59);
  v15 = (HWND)a2;
LABEL_38:
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)v63);
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v62);
  if ( v54 )
  {
    return GdiCreateSprite(a1, v15, a3);
  }
  return (struct SPRITE *)v12;
}
