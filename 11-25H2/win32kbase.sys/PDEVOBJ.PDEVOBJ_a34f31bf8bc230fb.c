/*
 * XREFs of ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bFillFunctionTable@@YAHPEAU_DRVFN@@KPEAP6A_JXZ@Z
 *     ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?EnablePDEV@PDEVOBJ@@QEAAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?GeneratePDEVUniqueUMPDHandle@@YAPEAUHDEV__@@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     GreCreateSemaphoreInternal
 *     hfontCreatePublic
 *     HmgShareLockCheck
 *     IshfontCreatePublicSupported
 *     IsvConvertLogFontWSupported
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PanningGetFunctionTable
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 *     vConvertLogFontW
 */

PDEVOBJ *__fastcall PDEVOBJ::PDEVOBJ(
        PDEVOBJ *this,
        struct _LDEV *a2,
        struct _devicemodeW *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        void *a7,
        struct _GDIINFO *a8,
        struct tagDEVINFO *a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 **v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  struct _GDIINFO *v26; // rcx
  int v27; // ecx
  void *v28; // r14
  __int64 v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rax
  int *v32; // r8
  int v33; // ecx
  unsigned __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // ecx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // ecx
  signed __int32 *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rcx
  int (*v46)(void); // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int (__fastcall *v49)(PDEVOBJ *); // rax
  unsigned int *v51; // rax
  bool v52; // cc
  int (*v53)(void); // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rcx
  int (*v60)(void); // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  signed __int32 v66; // ett
  __int64 v67; // r14
  unsigned int v68; // ebx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rbx
  void (__fastcall *v83)(_BYTE *, __int64); // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 (__fastcall *v88)(_BYTE *, __int64); // rax
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  __int64 v93; // rcx
  __int64 (__fastcall *v94)(_BYTE *, __int64); // rax
  __int64 v95; // rcx
  _QWORD *v96; // rax
  __int64 v97; // rdx
  __int64 v98; // r8
  _QWORD *v99; // rax
  __int64 (*v100)(void); // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // r9
  _DWORD *v104; // rax
  __int64 v105; // rcx
  int (*v106)(void); // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  unsigned int v111; // ebx
  void (__fastcall *v112)(_QWORD); // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // r8
  int (*v119)(void); // rax
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rdx
  _OWORD *v123; // rax
  __int128 v124; // xmm1
  __int64 v125; // rdx
  _OWORD *v127; // rcx
  __int128 v128; // xmm1
  __int64 v129; // rcx
  int v130; // edx
  unsigned int v131; // ecx
  __int64 (__fastcall *Public)(__int64, _QWORD); // rax
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r9
  HSURF *v136; // [rsp+20h] [rbp-E0h]
  unsigned int v137; // [rsp+28h] [rbp-D8h]
  struct _GDIINFO *v138; // [rsp+30h] [rbp-D0h]
  unsigned int v139; // [rsp+38h] [rbp-C8h]
  struct tagDEVINFO *v140; // [rsp+40h] [rbp-C0h]
  HDEV v141; // [rsp+48h] [rbp-B8h]
  unsigned int v142; // [rsp+60h] [rbp-A0h] BYREF
  void *v143; // [rsp+68h] [rbp-98h] BYREF
  _ERESOURCE *v144; // [rsp+70h] [rbp-90h] BYREF
  struct _DRVFN *v145; // [rsp+78h] [rbp-88h] BYREF
  _ERESOURCE *v146; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v147[4]; // [rsp+88h] [rbp-78h] BYREF
  int v148; // [rsp+A8h] [rbp-58h]
  _BYTE v149[432]; // [rsp+B0h] [rbp-50h] BYREF

  v143 = a7;
  v16 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  v20 = PDEV::Allocate(a10, v17, v18, v19);
  *(_QWORD *)this = v20;
  if ( !v20 )
  {
    return this;
  }
  v20[222] = (unsigned __int64 *)a2;
  *(_DWORD *)(*(_QWORD *)this + 1768LL) = 1348756854;
  *(_DWORD *)(*(_QWORD *)this + 2600LL) = a11;
  *(_DWORD *)(*(_QWORD *)this + 2604LL) = a12;
  *(_DWORD *)(*(_QWORD *)this + 3544LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)this;
  v23 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v23 = *(_QWORD *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_44;
    }
  }
  if ( (a11 & 1) != 0 )
  {
    *(_DWORD *)(v23 + 2604) = 5;
  }
  v24 = *(_QWORD *)this;
  v25 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
  if ( *(_DWORD *)(v25 + 32) == 1 && *(_DWORD *)(v24 + 2604) == 5 )
  {
    v119 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v25, v21, v22) + 24) + 1688LL);
    if ( v119 && v119() >= 0 )
    {
      v145 = 0LL;
      v142 = 0;
      PanningGetFunctionTable((__int64)&v145, (__int64)&v142, v120, v121);
      bFillFunctionTable(v145, v142, (__int64 (**)(void))(*(_QWORD *)this + 2680LL));
    }
  }
  else
  {
    memmove((void *)(v24 + 2680), (const void *)(v25 + 72), 0x340uLL);
  }
  *(_QWORD *)(*(_QWORD *)this + 1504LL) = a5;
  v26 = a8;
  if ( a8 )
  {
    v122 = 2LL;
    v123 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v123 = *(_OWORD *)&v26->ulVersion;
      v123[1] = *(_OWORD *)&v26->ulHorzRes;
      v123[2] = *(_OWORD *)&v26->ulNumColors;
      v123[3] = *(_OWORD *)&v26->flTextCaps;
      v123[4] = *(_OWORD *)&v26->ulAspectX;
      v123[5] = *(_OWORD *)&v26->yStyleStep;
      v123[6] = *(_OWORD *)&v26->szlPhysSize.cx;
      v123 += 8;
      v124 = *(_OWORD *)&v26->ciDevice.Red.y;
      v26 = (struct _GDIINFO *)((char *)v26 + 128);
      *(v123 - 1) = v124;
      --v122;
    }
    while ( v122 );
    v125 = 2LL;
    *v123 = *(_OWORD *)&v26->ulVersion;
    v123[1] = *(_OWORD *)&v26->ulHorzRes;
    v123[2] = *(_OWORD *)&v26->ulNumColors;
    v123[3] = *(_OWORD *)&v26->flTextCaps;
    v127 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v127 = *(_OWORD *)a9;
      v127[1] = *((_OWORD *)a9 + 1);
      v127[2] = *((_OWORD *)a9 + 2);
      v127[3] = *((_OWORD *)a9 + 3);
      v127[4] = *((_OWORD *)a9 + 4);
      v127[5] = *((_OWORD *)a9 + 5);
      v127[6] = *((_OWORD *)a9 + 6);
      v127 += 8;
      v128 = *((_OWORD *)a9 + 7);
      a9 = (struct tagDEVINFO *)((char *)a9 + 128);
      *(v127 - 1) = v128;
      --v125;
    }
    while ( v125 );
    *v127 = *(_OWORD *)a9;
    v127[1] = *((_OWORD *)a9 + 1);
    v127[2] = *((_OWORD *)a9 + 2);
    *((_QWORD *)v127 + 6) = *((_QWORD *)a9 + 6);
  }
  SETFLAG(a10, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 0x8000);
  if ( v27 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 6);
    v144 = *(_ERESOURCE **)v16;
    GreAcquireSemaphoreInternal(v144);
    GrepAcquireLockValidate<19>();
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle(v114, v113, v115, v116);
    **(_QWORD **)this = *(_QWORD *)(v16 + 3840);
    *(_QWORD *)(v16 + 3840) = *(_QWORD *)this;
    SEMOBJ<19>::vUnlock(&v144, v117, v118);
  }
  v148 = 0;
  PushThreadGuardedObject(v147, (__int64)this, (__int64)PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  v28 = v143;
  v141 = *(HDEV *)this;
  v140 = (struct tagDEVINFO *)(*(_QWORD *)this + 1808LL);
  v138 = (struct _GDIINFO *)(*(_QWORD *)this + 2120LL);
  v136 = (HSURF *)(*(_QWORD *)this + 1456LL);
  v148 = 1;
  *(_QWORD *)(*(_QWORD *)this + 1784LL) = PDEVOBJ::EnablePDEV(
                                            this,
                                            a3,
                                            a4,
                                            (__int64)(v141 + 530),
                                            v136,
                                            v137,
                                            v138,
                                            v139,
                                            v140,
                                            v141,
                                            a6,
                                            v143);
  if ( v148 )
  {
    PopThreadGuardedObject(v147);
    v148 = 0;
  }
  v23 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1784LL) )
  {
    goto LABEL_44;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v23 + 1776) + 32LL) != 6 )
  {
    v30 = *(_DWORD *)(v23 + 2128);
    if ( v30 <= 0 )
    {
      if ( v30 )
      {
        LODWORD(v31) = -v30;
      }
      else
      {
        v31 = 25400 * (unsigned __int64)*(unsigned int *)(v23 + 2136) / 0x60;
      }
    }
    else
    {
      LODWORD(v31) = 1000 * v30;
    }
    *(_DWORD *)(v23 + 2128) = v31;
    v32 = (int *)(*(_QWORD *)this + 2132LL);
    v33 = *v32;
    if ( *v32 <= 0 )
    {
      if ( v33 )
      {
        LODWORD(v34) = -v33;
      }
      else
      {
        v34 = 25400 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)this + 2140LL) / 0x60;
      }
    }
    else
    {
      LODWORD(v34) = 1000 * v33;
    }
    *v32 = v34;
    if ( !a10 )
    {
      v129 = *(_QWORD *)this;
      v130 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2160LL) != v130 )
      {
        if ( (unsigned __int16)(*(_WORD *)(v129 + 2166) - 100) <= 0x190u )
        {
          *(_DWORD *)(v129 + 3544) = v130;
          *(_DWORD *)(*(_QWORD *)this + 2164LL) = *(_DWORD *)(*(_QWORD *)this + 2160LL);
        }
        else
        {
          *(_DWORD *)(v129 + 2164) = 0;
          *(_DWORD *)(*(_QWORD *)this + 2160LL) = 0;
        }
      }
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2160LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2160LL) = 96;
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2164LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2164LL) = 96;
    }
    if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)this + 2196LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2200LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2204LL) = 3;
    }
    v35 = *(_QWORD *)this;
    v36 = 17424;
    v37 = *(_DWORD *)(*(_QWORD *)this + 2124LL);
    if ( (v37 & 0xFFFFFFFB) != 0 )
    {
      v36 = 28313;
    }
    v38 = v36;
    LODWORD(v38) = v36 | 0x1000;
    if ( v37 != 1 )
    {
      v38 = v36;
    }
    v39 = v38 | 0x100;
    if ( (*(_DWORD *)(v35 + 1808) & 0x80000) == 0 )
    {
      v39 = v38;
    }
    LOBYTE(v38) = 8;
    *(_DWORD *)(v35 + 2156) = v39;
    v40 = (signed __int32 *)HmgShareLockCheck(*(_QWORD *)(*(_QWORD *)this + 2104LL), v38, v35, 0xAAAAAAAAAAAAAAABuLL);
    v143 = v40;
    v43 = (__int64)v40;
    if ( !v40 )
    {
      goto LABEL_46;
    }
    if ( !_bittest(v40 + 6, 0x18u) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v41, v21);
    }
    if ( !_bittest((const signed __int32 *)(v43 + 24), 0x18u) )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v43 + 28) )
    {
LABEL_36:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2156LL) & 0x100) == 0 )
      {
        goto LABEL_37;
      }
      if ( a10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v41, v21);
        if ( *(_DWORD *)(v43 + 28) != 256 )
        {
          *(_DWORD *)(*(_QWORD *)this + 1808LL) &= ~0x80000u;
          *(_DWORD *)(*(_QWORD *)this + 2156LL) &= ~0x100u;
          goto LABEL_134;
        }
      }
      if ( (unsigned int)CreateSurfacePal(
                           v43,
                           v41,
                           *(_DWORD *)(*(_QWORD *)this + 2152LL),
                           *(_DWORD *)(*(_QWORD *)this + 2224LL)) )
      {
LABEL_37:
        if ( !a10 )
        {
LABEL_38:
          v44 = *(_QWORD *)this;
          v143 = 0LL;
          *(_QWORD *)(v44 + 1792) = v43;
          v45 = *(_QWORD *)this;
          if ( !*(_QWORD *)(*(_QWORD *)this + 1456LL)
            || (v41 = *(unsigned int *)(*(_QWORD *)(v45 + 1776) + 32LL), (_DWORD)v41 == 1)
            || (_DWORD)v41 == 4 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v45 + 1776) + 32LL) == 2 )
            {
              v46 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v41, v21, v22) + 24) + 1704LL);
              if ( v46 && v46() >= 0 )
              {
                v23 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v48, v47, v21, v22) + 24);
                v49 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v23 + 1712);
LABEL_43:
                if ( !v49 || !v49(this) )
                {
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v53 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v41, v21, v22) + 24) + 1720LL);
              if ( v53 && v53() >= 0 )
              {
                v23 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v55, v54, v21, v22) + 24);
                v49 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v23 + 1728);
                goto LABEL_43;
              }
            }
          }
          *(_QWORD *)(*(_QWORD *)this + 2552LL) = v28;
          v56 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL);
          if ( (((_DWORD)v56 - 1) & 0xFFFFFFFC) == 0 && (_DWORD)v56 != 2 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(*(_QWORD *)this + 2920LL);
            *(_QWORD *)(*(_QWORD *)this + 1712LL) = *(_QWORD *)(*(_QWORD *)this + 2912LL);
            v146 = *(_ERESOURCE **)v16;
            GreAcquireSemaphoreInternal(v146);
            GrepAcquireLockValidate<19>();
            *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
            if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
            {
              SEMOBJ<19>::vUnlock(&v146, v57, v58);
              goto LABEL_44;
            }
            *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
            SEMOBJ<19>::vUnlock(&v146, v57, v58);
          }
          *(_QWORD *)(*(_QWORD *)this + 1752LL) = *(_QWORD *)(*(_QWORD *)this + 2856LL);
          *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(*(_QWORD *)this + 2984LL);
          *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(*(_QWORD *)this + 3384LL);
          v59 = *(_QWORD *)this;
          *(_QWORD *)(v59 + 1760) = *(_QWORD *)(*(_QWORD *)this + 3376LL);
          v60 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v59, v56, v21, v22) + 24) + 1736LL);
          if ( v60 && v60() >= 0 )
          {
            v100 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v61, v63, v64) + 24) + 1744LL);
            v104 = v100 ? (_DWORD *)v100() : 0LL;
            *(_QWORD *)(v16 + 3832) = v104;
            if ( *v104 )
            {
              v105 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
              if ( *(_DWORD *)(v105 + 32) == 1 )
              {
                v106 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v105, v101, v102, v103) + 24) + 1752LL);
                if ( v106 )
                {
                  if ( v106() >= 0 )
                  {
                    v111 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
                    v112 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                         v108,
                                                                         v107,
                                                                         v109,
                                                                         v110)
                                                                     + 24)
                                                         + 1760LL);
                    if ( v112 )
                    {
                      v112(v111);
                    }
                  }
                }
                **(_DWORD **)(v16 + 3832) = 0;
              }
            }
          }
          v65 = *(_QWORD *)this;
          _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
          do
          {
            v66 = *(_DWORD *)(v65 + 40);
          }
          while ( v66 != _InterlockedCompareExchange((volatile signed __int32 *)(v65 + 40), v66 & 0xFFFFFFBF, v66) );
          *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
          v67 = *(_QWORD *)this;
          v68 = 12 * *(_DWORD *)(*(_QWORD *)this + 2164LL) / 0x48u;
          memset(v149, 0, 0x1A4uLL);
          if ( !*(_DWORD *)(v67 + 1812) )
          {
            *(_DWORD *)(v67 + 1812) = v68;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1904LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1904LL) = v68;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1996LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1996LL) = v68;
          }
          if ( (int)IsvConvertLogFontWSupported(v70, v69, v71, v72) >= 0 )
          {
            vConvertLogFontW((__int64)v149, *(_QWORD *)this + 1812LL, v74, v75);
          }
          v76 = *(_QWORD *)this;
          if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
          {
            v77 = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            *(_QWORD *)(v76 + 1432) = v77;
          }
          else if ( (int)IshfontCreatePublicSupported(v73, v76, v74, v75) >= 0 )
          {
            Public = hfontCreatePublic((__int64)v149, 4LL, v74, v75);
            v77 = *(_QWORD *)this;
            *(_QWORD *)(*(_QWORD *)this + 1432LL) = Public;
            if ( !Public )
            {
              v77 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v77, v76, v74, v75) >= 0 )
          {
            v82 = *(_QWORD *)this;
            v79 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v79, v78, v80, v81) + 24);
            v83 = *(void (__fastcall **)(_BYTE *, __int64))(v79 + 1776);
            if ( v83 )
            {
              v83(v149, v82 + 1904);
            }
          }
          if ( (int)IshfontCreatePublicSupported(v79, v78, v80, v81) >= 0 )
          {
            v88 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v85,
                                                                             v84,
                                                                             v86,
                                                                             v87)
                                                                         + 24)
                                                             + 1792LL);
            v85 = v88 ? v88(v149, 5LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1440LL) = v85;
            if ( !v85 )
            {
              v85 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v85, v84, v86, v87) >= 0 )
          {
            vConvertLogFontW((__int64)v149, *(_QWORD *)this + 1996LL, v91, v92);
          }
          if ( (int)IshfontCreatePublicSupported(v90, v89, v91, v92) >= 0 )
          {
            v94 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v93,
                                                                             v29,
                                                                             v21,
                                                                             v22)
                                                                         + 24)
                                                             + 1792LL);
            v95 = v94 ? v94(v149, 6LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1448LL) = v95;
            if ( !v95 )
            {
              *(_QWORD *)(*(_QWORD *)this + 1448LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 128LL);
            }
          }
          goto LABEL_89;
        }
LABEL_134:
        *(_WORD *)(v43 + 14) |= 0x40u;
        goto LABEL_38;
      }
LABEL_46:
      EPALOBJ::~EPALOBJ((struct _BASEOBJECT **)&v143, v41, v21, v22);
LABEL_44:
      PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()((_ERESOURCE *)v23, (HDEV *)this, v21, v22);
      return this;
    }
    v51 = *(unsigned int **)(v43 + 112);
    v21 = *v51;
    v41 = v51[1];
    v52 = (unsigned int)v41 <= (unsigned int)v21;
    if ( (unsigned int)v41 < (unsigned int)v21 )
    {
      v22 = v51[2];
      if ( (unsigned int)v21 > (unsigned int)v22 )
      {
        v42 = (unsigned int)v41 <= (unsigned int)v22;
LABEL_50:
        *(_DWORD *)(*(_QWORD *)this + 2352LL) = v42;
        goto LABEL_36;
      }
      v52 = (unsigned int)v41 <= (unsigned int)v21;
    }
    if ( v52 || (v131 = v51[2], (unsigned int)v41 <= v131) )
    {
      v42 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 2352LL) = ((unsigned int)v41 < (unsigned int)v21) + 4;
      goto LABEL_36;
    }
    v42 = 3 - (unsigned int)(v131 < (unsigned int)v21);
    goto LABEL_50;
  }
LABEL_89:
  PDEV::InitializeClientReferenceCount(*(PDEV **)this, v29, v21, v22);
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    PDEVOBJ::bDisabled(this, 1);
    vResetSurfacePalette(*(_QWORD **)this, v133, v134, v135);
  }
  v96 = (_QWORD *)(*(_QWORD *)this + 2616LL);
  v96[1] = v96;
  *v96 = v96;
  v144 = *(_ERESOURCE **)v16;
  GreAcquireSemaphoreInternal(v144);
  GrepAcquireLockValidate<19>();
  if ( a10 )
  {
    RemoveHDEVFromList((HDEV *)(v16 + 3840), *(HDEV *)this);
  }
  **(_QWORD **)this = *(_QWORD *)(v16 + 3848);
  *(_QWORD *)(v16 + 3848) = *(_QWORD *)this;
  SEMOBJ<19>::vUnlock(&v144, v97, v98);
  PDEVOBJ::CompletePDEV(this, *(struct DHPDEV__ **)(*(_QWORD *)this + 1784LL), *(HDEV *)this);
  v99 = (_QWORD *)(*(_QWORD *)this + 3520LL);
  v99[1] = v99;
  *v99 = v99;
  return this;
}
