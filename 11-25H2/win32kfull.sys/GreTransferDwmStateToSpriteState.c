/*
 * XREFs of GreTransferDwmStateToSpriteState
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CleanupShape@SFMLOGICALSURFACE@@QEAAXPEAVSURFACE@@@Z
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?SetShape@SFMLOGICALSURFACE@@QEAAHPEAUHDEV__@@PEAU_SURFOBJ@@@Z
 *     ?vFixupMetaSpriteList@@YAXAEAVPDEVOBJ@@@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     DwmAsyncDestroySprite
 *     GreDeleteSprite
 *     GreReferenceObject
 *     IsDwmActive
 *     UserIsWindowOnDesktopAndComposed
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreTransferDwmStateToSpriteState(Gre::Base *a1, __int64 a2, HDC a3)
{
  unsigned int v4; // r14d
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  Gre::Base *v6; // rcx
  Gre::Base *v7; // rcx
  struct SURFACE *v8; // r13
  HDC DisplayDC; // r12
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  struct DWMSPRITE *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  Gre::Base *v21; // rcx
  unsigned int v22; // r9d
  Gre::Base *v23; // rcx
  Gre::Base *v24; // rcx
  struct Gre::Base::SESSION_GLOBALS *v25; // rax
  HWND v26; // rdx
  HDC v27; // rax
  __int64 v28; // r13
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  Gre::Base *v33; // rcx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  HWND v35; // rdx
  __int64 v36; // rbx
  void *v37; // rax
  unsigned int v39; // [rsp+40h] [rbp-C0h]
  unsigned int v40; // [rsp+40h] [rbp-C0h]
  int v41; // [rsp+50h] [rbp-B0h]
  int v42; // [rsp+50h] [rbp-B0h]
  struct tagSIZE v43; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v44; // [rsp+68h] [rbp-98h] BYREF
  struct SURFACE *v45; // [rsp+70h] [rbp-90h]
  HDC v46; // [rsp+78h] [rbp-88h]
  struct tagSIZE v47; // [rsp+80h] [rbp-80h] BYREF
  struct tagPOINT v48; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v49[2]; // [rsp+90h] [rbp-70h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  int v54; // [rsp+C0h] [rbp-40h]
  _OWORD v55[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v56[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int16 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+120h] [rbp+20h] BYREF
  int v60; // [rsp+128h] [rbp+28h]
  struct Gre::Base::SESSION_GLOBALS *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  int v63; // [rsp+140h] [rbp+40h]
  _OWORD v64[2]; // [rsp+148h] [rbp+48h] BYREF
  _OWORD v65[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v66; // [rsp+188h] [rbp+88h]
  __int16 v67; // [rsp+190h] [rbp+90h]
  __int64 v68; // [rsp+1A0h] [rbp+A0h]
  __int64 v69; // [rsp+1A8h] [rbp+A8h]
  struct tagPOINT v70; // [rsp+1B0h] [rbp+B0h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v71; // [rsp+1B8h] [rbp+B8h]
  _BYTE v72[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v73; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v74; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v75; // [rsp+1E0h] [rbp+E0h]
  __int64 v76; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v77; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v78; // [rsp+1F8h] [rbp+F8h] BYREF
  char v79[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v80[176]; // [rsp+210h] [rbp+110h] BYREF

  v46 = a3;
  v68 = a2;
  v69 = 0LL;
  v49[0] = a1;
  v4 = 1;
  v5 = Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared((GreAcquireUnownedDMCLockShared *)v72, v5);
  SEMOBJ<2>::SEMOBJ<2>(&v73, v5);
  SEMOBJ<3>::SEMOBJ<3>(&v74, v5);
  v75 = *((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v75);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v76, v5);
  SEMOBJ<7>::SEMOBJ<7>(&v77, v5);
  SEMOBJ<8>::SEMOBJ<8>(&v78, (__int64)v49);
  if ( !IsDwmActive(v6) )
  {
    goto LABEL_49;
  }
  v8 = 0LL;
  DisplayDC = 0LL;
  v45 = 0LL;
  v71 = Gre::Base::Globals(v7);
  v10 = (_QWORD *)(*((_QWORD *)v71 + 17) + 80LL);
  v11 = (_QWORD *)*v10;
  while ( v11 != v10 )
  {
    v12 = (struct DWMSPRITE *)((unsigned __int64)(v11 - 3) & -(__int64)(v11 != 0LL));
    v13 = *((_QWORD *)v12 + 19);
    if ( (*((_DWORD *)v12 + 18) & 0x400000) != 0 )
    {
      v11 = (_QWORD *)*((_QWORD *)v12 + 3);
      GreDeleteSprite(a1, 0LL, *(_QWORD **)v12, 1);
      goto LABEL_43;
    }
    if ( !(unsigned int)UserIsWindowOnDesktopAndComposed(*((_QWORD *)v12 + 5), v68) )
    {
      v11 = (_QWORD *)*((_QWORD *)v12 + 3);
      goto LABEL_43;
    }
    if ( GdiCreateSprite(a1, *((HWND *)v12 + 5), (struct _RECTL *)((char *)v12 + 56)) )
    {
      v18 = *(_QWORD *)(v13 + 184);
      v4 = 1;
      if ( v18 )
      {
        v19 = *(_DWORD *)(v13 + 244);
        if ( (v19 & 0x20) != 0 )
        {
          v8 = 0LL;
          v45 = 0LL;
        }
        else
        {
          v8 = (struct SURFACE *)(v18 - 24);
          *(_DWORD *)(v13 + 244) = v19 | 0x20;
          v20 = *(_QWORD *)(v18 - 24 + 32);
          v45 = (struct SURFACE *)(v18 - 24);
          GreReferenceObject(v20);
        }
        SFMLOGICALSURFACE::SetShape((SFMLOGICALSURFACE *)v13, a1, 0LL);
LABEL_15:
        v21 = (Gre::Base *)(*((_QWORD *)v12 + 9) - v69);
        if ( !v21 )
        {
          v21 = (Gre::Base *)(*((unsigned int *)v12 + 20) - (unsigned __int64)(unsigned int)v69);
        }
        if ( !v21 )
        {
          *((_DWORD *)v12 + 18) = 4;
          *((_DWORD *)v12 + 19) = 16711680;
        }
        if ( v18 )
        {
          v22 = *(_DWORD *)(v13 + 252);
          if ( (v22 & 1) != 0 )
          {
            GdiHintSpriteShape((HDEV)a1, *((HWND *)v12 + 5), *(HBITMAP *)(v18 + 8), (v22 >> 6) & 1, 1);
            v52 = Gre::Base::Globals(v23);
            v53 = 0LL;
            v50 = 0LL;
            v51 = 0;
            v54 = 0;
            UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v55);
            UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v56);
            v57 = 0LL;
            v58 = 1;
            v25 = Gre::Base::Globals(v24);
            v62 = 0LL;
            v61 = v25;
            v59 = 0LL;
            v60 = 0;
            v63 = 0;
            UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v64);
            UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v65);
            v26 = (HWND)*((_QWORD *)v12 + 5);
            v41 = *((_DWORD *)v12 + 18) | 0x20000000;
            v39 = *((_DWORD *)v12 + 20);
            v66 = 0LL;
            v67 = 1;
            GdiUpdateSprite(
              a1,
              v26,
              0LL,
              (struct OPTAPIDCOBJ *)&v50,
              0LL,
              0LL,
              (struct OPTAPIDCOBJ *)&v59,
              0LL,
              v39,
              (struct _BLENDFUNCTION *)v12 + 19,
              v41,
              0LL);
            if ( (_BYTE)v67 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v59);
            }
            v59 = 0LL;
            PopThreadGuardedObject((__int64)v65);
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v59);
            PopThreadGuardedObject((__int64)v64);
            if ( (_BYTE)v58 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
            }
            v50 = 0LL;
            PopThreadGuardedObject((__int64)v56);
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
            PopThreadGuardedObject((__int64)v55);
          }
          else
          {
            v44 = 0LL;
            v70 = 0LL;
            v43 = 0LL;
            if ( !DisplayDC )
            {
              DisplayDC = (HDC)GreCreateDisplayDC((__int64)a1, 0LL, 0LL);
            }
            v27 = v46;
            if ( v46 )
            {
              if ( DisplayDC )
              {
                *((_DWORD *)v8 + 28) |= 0x4000000u;
                v28 = GreSelectBitmap((__int64)v27, *(_QWORD *)(v18 + 8));
                if ( v28 )
                {
                  v44 = (struct tagPOINT)*((_QWORD *)v12 + 7);
                  v43 = *(struct tagSIZE *)(v18 + 32);
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v80, DisplayDC);
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)&v50, v46);
                  GdiUpdateSprite(
                    a1,
                    *((HWND *)v12 + 5),
                    0LL,
                    (struct OPTAPIDCOBJ *)v80,
                    &v44,
                    &v43,
                    (struct OPTAPIDCOBJ *)&v50,
                    &v70,
                    *((_DWORD *)v12 + 20),
                    (struct _BLENDFUNCTION *)v12 + 19,
                    *((_DWORD *)v12 + 18) | 0x20000000,
                    0LL);
                  if ( OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)&v50, v29, v30) )
                  {
                    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v59, &v50);
                    LOBYTE(v31) = 4;
                    GrepSelectBitmap((__int64)v79, (__int64)&v59, v28, v31);
                    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v59);
                  }
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)&v50);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v80);
                }
              }
            }
            v8 = v45;
          }
          SFMLOGICALSURFACE::CleanupShape((SFMLOGICALSURFACE *)v13, v8);
        }
        else
        {
          v48 = (struct tagPOINT)*((_QWORD *)v12 + 7);
          v47 = 0LL;
          v32 = Gre::Base::Globals(v21);
          v62 = 0LL;
          v61 = v32;
          v59 = 0LL;
          v60 = 0;
          v63 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v64);
          UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v65);
          v66 = 0LL;
          v67 = 1;
          v34 = Gre::Base::Globals(v33);
          v53 = 0LL;
          v52 = v34;
          v50 = 0LL;
          v51 = 0;
          v54 = 0;
          UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v55);
          UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v56);
          v35 = (HWND)*((_QWORD *)v12 + 5);
          v42 = *((_DWORD *)v12 + 18) | 0x20000000;
          v40 = *((_DWORD *)v12 + 20);
          v57 = 0LL;
          v58 = 1;
          GdiUpdateSprite(
            a1,
            v35,
            0LL,
            (struct OPTAPIDCOBJ *)&v59,
            &v48,
            &v47,
            (struct OPTAPIDCOBJ *)&v50,
            0LL,
            v40,
            (struct _BLENDFUNCTION *)v12 + 19,
            v42,
            0LL);
          if ( (_BYTE)v58 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
          }
          v50 = 0LL;
          PopThreadGuardedObject((__int64)v56);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v50);
          PopThreadGuardedObject((__int64)v55);
          if ( (_BYTE)v67 )
          {
            XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v59);
          }
          v59 = 0LL;
          PopThreadGuardedObject((__int64)v65);
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v59);
          PopThreadGuardedObject((__int64)v64);
        }
        goto LABEL_42;
      }
      if ( (unsigned int)UserIsWindowWithNoRedirectionBitmap(*((_QWORD *)v12 + 5), v14) )
      {
        goto LABEL_15;
      }
    }
    else
    {
      v4 = 0;
    }
LABEL_42:
    v11 = (_QWORD *)*((_QWORD *)v12 + 3);
    v36 = *(_QWORD *)v12;
    v37 = (void *)UserReferenceDwmApiPort(v15, v14, v16, v17);
    DwmAsyncDestroySprite(v37, v36);
    vspDestroyDwmSpriteObjInternal((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1, 0LL, v12);
LABEL_43:
    v10 = (_QWORD *)(*((_QWORD *)v71 + 17) + 80LL);
  }
  if ( (*((_DWORD *)a1 + 10) & 0x20000) != 0 )
  {
    vFixupMetaSpriteList((struct PDEVOBJ *)v49);
  }
  if ( DisplayDC )
  {
    GreDeleteDC((__int64)DisplayDC);
  }
LABEL_49:
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v72);
  return v4;
}
