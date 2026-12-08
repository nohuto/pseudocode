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
  HDEV v21; // rcx
  HDEV v22; // rcx
  __int64 v23; // rdx
  struct _GDIINFO *v24; // rcx
  int v25; // ecx
  void *v26; // r14
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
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
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  HDEV v46; // rax
  HDEV v47; // rcx
  int (*v48)(void); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int (__fastcall *v51)(PDEVOBJ *); // rax
  unsigned int *v53; // rax
  bool v54; // cc
  unsigned int v55; // r9d
  int (*v56)(void); // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // r8
  HDEV v62; // rcx
  int (*v63)(void); // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  HDEV v66; // rdx
  signed __int32 v67; // ett
  HDEV v68; // r14
  unsigned int v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  HDEV v83; // rbx
  void (__fastcall *v84)(_BYTE *, HDEV); // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 (__fastcall *v89)(_BYTE *, __int64); // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // r9
  __int64 v94; // rcx
  __int64 (__fastcall *v95)(_BYTE *, __int64); // rax
  __int64 v96; // rcx
  _QWORD *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  _QWORD *v100; // rax
  __int64 (*v101)(void); // rax
  __int64 v102; // rdx
  _DWORD *v103; // rax
  __int64 v104; // rcx
  int (*v105)(void); // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  unsigned int v108; // ebx
  void (__fastcall *v109)(_QWORD); // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // r9
  __int64 v114; // rdx
  __int64 v115; // r8
  int (*v116)(void); // rax
  __int64 v117; // r8
  __int64 v118; // r9
  __int64 v119; // rdx
  _OWORD *v120; // rax
  __int128 v121; // xmm1
  __int64 v122; // rdx
  _OWORD *v124; // rcx
  __int128 v125; // xmm1
  HDEV v126; // rcx
  int v127; // edx
  unsigned int v128; // ecx
  __int64 (__fastcall *Public)(__int64, _QWORD); // rax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // r9
  HSURF *v133; // [rsp+20h] [rbp-E0h]
  unsigned int v134; // [rsp+28h] [rbp-D8h]
  struct _GDIINFO *v135; // [rsp+30h] [rbp-D0h]
  unsigned int v136; // [rsp+38h] [rbp-C8h]
  struct tagDEVINFO *v137; // [rsp+40h] [rbp-C0h]
  HDEV v138; // [rsp+48h] [rbp-B8h]
  unsigned int v139; // [rsp+60h] [rbp-A0h] BYREF
  void *v140; // [rsp+68h] [rbp-98h] BYREF
  _ERESOURCE *v141; // [rsp+70h] [rbp-90h] BYREF
  struct _DRVFN *v142; // [rsp+78h] [rbp-88h] BYREF
  _ERESOURCE *v143; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v144[4]; // [rsp+88h] [rbp-78h] BYREF
  int v145; // [rsp+A8h] [rbp-58h]
  _BYTE v146[432]; // [rsp+B0h] [rbp-50h] BYREF

  v140 = a7;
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
  v21 = *(HDEV *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v21 = *(HDEV *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_44;
    }
  }
  if ( (a11 & 1) != 0 )
  {
    *((_DWORD *)v21 + 651) = 5;
  }
  v22 = *(HDEV *)this;
  v23 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
  if ( *(_DWORD *)(v23 + 32) == 1 && *((_DWORD *)v22 + 651) == 5 )
  {
    v116 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v23) + 24) + 1688LL);
    if ( v116 && v116() >= 0 )
    {
      v142 = 0LL;
      v139 = 0;
      PanningGetFunctionTable((__int64)&v142, (__int64)&v139, v117, v118);
      bFillFunctionTable(v142, v139, (__int64 (**)(void))(*(_QWORD *)this + 2680LL));
    }
  }
  else
  {
    memmove(v22 + 670, (const void *)(v23 + 72), 0x340uLL);
  }
  *(_QWORD *)(*(_QWORD *)this + 1504LL) = a5;
  v24 = a8;
  if ( a8 )
  {
    v119 = 2LL;
    v120 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v120 = *(_OWORD *)&v24->ulVersion;
      v120[1] = *(_OWORD *)&v24->ulHorzRes;
      v120[2] = *(_OWORD *)&v24->ulNumColors;
      v120[3] = *(_OWORD *)&v24->flTextCaps;
      v120[4] = *(_OWORD *)&v24->ulAspectX;
      v120[5] = *(_OWORD *)&v24->yStyleStep;
      v120[6] = *(_OWORD *)&v24->szlPhysSize.cx;
      v120 += 8;
      v121 = *(_OWORD *)&v24->ciDevice.Red.y;
      v24 = (struct _GDIINFO *)((char *)v24 + 128);
      *(v120 - 1) = v121;
      --v119;
    }
    while ( v119 );
    v122 = 2LL;
    *v120 = *(_OWORD *)&v24->ulVersion;
    v120[1] = *(_OWORD *)&v24->ulHorzRes;
    v120[2] = *(_OWORD *)&v24->ulNumColors;
    v120[3] = *(_OWORD *)&v24->flTextCaps;
    v124 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v124 = *(_OWORD *)a9;
      v124[1] = *((_OWORD *)a9 + 1);
      v124[2] = *((_OWORD *)a9 + 2);
      v124[3] = *((_OWORD *)a9 + 3);
      v124[4] = *((_OWORD *)a9 + 4);
      v124[5] = *((_OWORD *)a9 + 5);
      v124[6] = *((_OWORD *)a9 + 6);
      v124 += 8;
      v125 = *((_OWORD *)a9 + 7);
      a9 = (struct tagDEVINFO *)((char *)a9 + 128);
      *(v124 - 1) = v125;
      --v122;
    }
    while ( v122 );
    *v124 = *(_OWORD *)a9;
    v124[1] = *((_OWORD *)a9 + 1);
    v124[2] = *((_OWORD *)a9 + 2);
    *((_QWORD *)v124 + 6) = *((_QWORD *)a9 + 6);
  }
  SETFLAG(a10, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 0x8000);
  if ( v25 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 6);
    v141 = *(_ERESOURCE **)v16;
    GreAcquireSemaphoreInternal(v141);
    GrepAcquireLockValidate<19>();
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle(v111, v110, v112, v113);
    **(_QWORD **)this = *(_QWORD *)(v16 + 3840);
    *(_QWORD *)(v16 + 3840) = *(_QWORD *)this;
    SEMOBJ<19>::vUnlock(&v141, v114, v115);
  }
  v145 = 0;
  PushThreadGuardedObject(v144, (__int64)this, (__int64)PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  v26 = v140;
  v138 = *(HDEV *)this;
  v137 = (struct tagDEVINFO *)(*(_QWORD *)this + 1808LL);
  v135 = (struct _GDIINFO *)(*(_QWORD *)this + 2120LL);
  v133 = (HSURF *)(*(_QWORD *)this + 1456LL);
  v145 = 1;
  *(_QWORD *)(*(_QWORD *)this + 1784LL) = PDEVOBJ::EnablePDEV(
                                            this,
                                            a3,
                                            a4,
                                            (__int64)(v138 + 530),
                                            v133,
                                            v134,
                                            v135,
                                            v136,
                                            v137,
                                            v138,
                                            a6,
                                            v140);
  if ( v145 )
  {
    PopThreadGuardedObject(v144);
    v145 = 0;
  }
  v21 = *(HDEV *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1784LL) )
  {
    goto LABEL_44;
  }
  if ( *(_DWORD *)(*((_QWORD *)v21 + 222) + 32LL) != 6 )
  {
    v30 = *((_DWORD *)v21 + 532);
    if ( v30 <= 0 )
    {
      if ( v30 )
      {
        LODWORD(v31) = -v30;
      }
      else
      {
        v31 = 25400 * (unsigned __int64)*((unsigned int *)v21 + 534) / 0x60;
      }
    }
    else
    {
      LODWORD(v31) = 1000 * v30;
    }
    *((_DWORD *)v21 + 532) = v31;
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
      v126 = *(HDEV *)this;
      v127 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2160LL) != v127 )
      {
        if ( (unsigned __int16)(*((_WORD *)v126 + 1083) - 100) <= 0x190u )
        {
          *((_DWORD *)v126 + 886) = v127;
          *(_DWORD *)(*(_QWORD *)this + 2164LL) = *(_DWORD *)(*(_QWORD *)this + 2160LL);
        }
        else
        {
          *((_DWORD *)v126 + 541) = 0;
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
    v140 = v40;
    v45 = (__int64)v40;
    if ( !v40 )
    {
      goto LABEL_46;
    }
    if ( !_bittest(v40 + 6, 0x18u) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v41, v43);
    }
    if ( !_bittest((const signed __int32 *)(v45 + 24), 0x18u) )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v45 + 28) )
    {
LABEL_36:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2156LL) & 0x100) == 0 )
      {
        goto LABEL_37;
      }
      if ( a10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v42, v41, v43);
        if ( *(_DWORD *)(v45 + 28) != 256 )
        {
          *(_DWORD *)(*(_QWORD *)this + 1808LL) &= ~0x80000u;
          *(_DWORD *)(*(_QWORD *)this + 2156LL) &= ~0x100u;
          goto LABEL_134;
        }
      }
      if ( (unsigned int)CreateSurfacePal(
                           v45,
                           v41,
                           *(_DWORD *)(*(_QWORD *)this + 2152LL),
                           *(_DWORD *)(*(_QWORD *)this + 2224LL)) )
      {
LABEL_37:
        if ( !a10 )
        {
LABEL_38:
          v46 = *(HDEV *)this;
          v140 = 0LL;
          *((_QWORD *)v46 + 224) = v45;
          v47 = *(HDEV *)this;
          if ( !*(_QWORD *)(*(_QWORD *)this + 1456LL)
            || (v41 = *(unsigned int *)(*((_QWORD *)v47 + 222) + 32LL), (_DWORD)v41 == 1)
            || (_DWORD)v41 == 4 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v47 + 222) + 32LL) == 2 )
            {
              v48 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v47, v41) + 24) + 1704LL);
              if ( v48 && v48() >= 0 )
              {
                v21 = *(HDEV *)(W32GetWin32kBaseApiSetTable(v50, v49) + 24);
                v51 = (unsigned int (__fastcall *)(PDEVOBJ *))*((_QWORD *)v21 + 214);
LABEL_43:
                if ( !v51 || !v51(this) )
                {
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v56 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v47, v41) + 24) + 1720LL);
              if ( v56 && v56() >= 0 )
              {
                v21 = *(HDEV *)(W32GetWin32kBaseApiSetTable(v58, v57) + 24);
                v51 = (unsigned int (__fastcall *)(PDEVOBJ *))*((_QWORD *)v21 + 216);
                goto LABEL_43;
              }
            }
          }
          *(_QWORD *)(*(_QWORD *)this + 2552LL) = v26;
          v59 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL);
          if ( (((_DWORD)v59 - 1) & 0xFFFFFFFC) == 0 && (_DWORD)v59 != 2 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(*(_QWORD *)this + 2920LL);
            *(_QWORD *)(*(_QWORD *)this + 1712LL) = *(_QWORD *)(*(_QWORD *)this + 2912LL);
            v143 = *(_ERESOURCE **)v16;
            GreAcquireSemaphoreInternal(v143);
            GrepAcquireLockValidate<19>();
            *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
            if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
            {
              SEMOBJ<19>::vUnlock(&v143, v60, v61);
              goto LABEL_44;
            }
            *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
            SEMOBJ<19>::vUnlock(&v143, v60, v61);
          }
          *(_QWORD *)(*(_QWORD *)this + 1752LL) = *(_QWORD *)(*(_QWORD *)this + 2856LL);
          *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(*(_QWORD *)this + 2984LL);
          *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(*(_QWORD *)this + 3384LL);
          v62 = *(HDEV *)this;
          *((_QWORD *)v62 + 220) = *(_QWORD *)(*(_QWORD *)this + 3376LL);
          v63 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v59) + 24) + 1736LL);
          if ( v63 && v63() >= 0 )
          {
            v101 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v65, v64) + 24) + 1744LL);
            v103 = v101 ? (_DWORD *)v101() : 0LL;
            *(_QWORD *)(v16 + 3832) = v103;
            if ( *v103 )
            {
              v104 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
              if ( *(_DWORD *)(v104 + 32) == 1 )
              {
                v105 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v104, v102) + 24) + 1752LL);
                if ( v105 )
                {
                  if ( v105() >= 0 )
                  {
                    v108 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
                    v109 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v107, v106) + 24)
                                                         + 1760LL);
                    if ( v109 )
                    {
                      v109(v108);
                    }
                  }
                }
                **(_DWORD **)(v16 + 3832) = 0;
              }
            }
          }
          v66 = *(HDEV *)this;
          _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
          do
          {
            v67 = *((_DWORD *)v66 + 10);
          }
          while ( v67 != _InterlockedCompareExchange((volatile signed __int32 *)v66 + 10, v67 & 0xFFFFFFBF, v67) );
          *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
          v68 = *(HDEV *)this;
          v69 = 12 * *(_DWORD *)(*(_QWORD *)this + 2164LL) / 0x48u;
          memset(v146, 0, 0x1A4uLL);
          if ( !*((_DWORD *)v68 + 453) )
          {
            *((_DWORD *)v68 + 453) = v69;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1904LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1904LL) = v69;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1996LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1996LL) = v69;
          }
          if ( (int)IsvConvertLogFontWSupported(v71, v70, v72, v73) >= 0 )
          {
            vConvertLogFontW((__int64)v146, *(_QWORD *)this + 1812LL, v75, v76);
          }
          v77 = *(_QWORD *)this;
          if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
          {
            v78 = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            *(_QWORD *)(v77 + 1432) = v78;
          }
          else if ( (int)IshfontCreatePublicSupported(v74, v77, v75, v76) >= 0 )
          {
            Public = hfontCreatePublic((__int64)v146, 4LL, v75, v76);
            v78 = *(_QWORD *)this;
            *(_QWORD *)(*(_QWORD *)this + 1432LL) = Public;
            if ( !Public )
            {
              v78 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v78, v77, v75, v76) >= 0 )
          {
            v83 = *(HDEV *)this;
            v80 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v80, v79) + 24);
            v84 = *(void (__fastcall **)(_BYTE *, HDEV))(v80 + 1776);
            if ( v84 )
            {
              v84(v146, v83 + 476);
            }
          }
          if ( (int)IshfontCreatePublicSupported(v80, v79, v81, v82) >= 0 )
          {
            v89 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v86, v85) + 24)
                                                             + 1792LL);
            v86 = v89 ? v89(v146, 5LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1440LL) = v86;
            if ( !v86 )
            {
              v86 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v86, v85, v87, v88) >= 0 )
          {
            vConvertLogFontW((__int64)v146, *(_QWORD *)this + 1996LL, v92, v93);
          }
          if ( (int)IshfontCreatePublicSupported(v91, v90, v92, v93) >= 0 )
          {
            v95 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v94, v27) + 24)
                                                             + 1792LL);
            v96 = v95 ? v95(v146, 6LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1448LL) = v96;
            if ( !v96 )
            {
              *(_QWORD *)(*(_QWORD *)this + 1448LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 128LL);
            }
          }
          goto LABEL_89;
        }
LABEL_134:
        *(_WORD *)(v45 + 14) |= 0x40u;
        goto LABEL_38;
      }
LABEL_46:
      EPALOBJ::~EPALOBJ((struct _BASEOBJECT **)&v140, v41, v43, v44);
LABEL_44:
      PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()((_ERESOURCE *)v21, (HDEV *)this, v28, v29);
      return this;
    }
    v53 = *(unsigned int **)(v45 + 112);
    v43 = *v53;
    v41 = v53[1];
    v54 = (unsigned int)v41 <= (unsigned int)v43;
    if ( (unsigned int)v41 < (unsigned int)v43 )
    {
      v55 = v53[2];
      if ( (unsigned int)v43 > v55 )
      {
        v42 = (unsigned int)v41 <= v55;
LABEL_50:
        *(_DWORD *)(*(_QWORD *)this + 2352LL) = v42;
        goto LABEL_36;
      }
      v54 = (unsigned int)v41 <= (unsigned int)v43;
    }
    if ( v54 || (v128 = v53[2], (unsigned int)v41 <= v128) )
    {
      v42 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 2352LL) = ((unsigned int)v41 < (unsigned int)v43) + 4;
      goto LABEL_36;
    }
    v42 = 3 - (unsigned int)(v128 < (unsigned int)v43);
    goto LABEL_50;
  }
LABEL_89:
  PDEV::InitializeClientReferenceCount(*(PDEV **)this, v27, v28, v29);
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    PDEVOBJ::bDisabled(this, 1);
    vResetSurfacePalette(*(_QWORD **)this, v130, v131, v132);
  }
  v97 = (_QWORD *)(*(_QWORD *)this + 2616LL);
  v97[1] = v97;
  *v97 = v97;
  v141 = *(_ERESOURCE **)v16;
  GreAcquireSemaphoreInternal(v141);
  GrepAcquireLockValidate<19>();
  if ( a10 )
  {
    RemoveHDEVFromList((HDEV *)(v16 + 3840), *(HDEV *)this);
  }
  **(_QWORD **)this = *(_QWORD *)(v16 + 3848);
  *(_QWORD *)(v16 + 3848) = *(_QWORD *)this;
  SEMOBJ<19>::vUnlock(&v141, v98, v99);
  PDEVOBJ::CompletePDEV(this, *(struct DHPDEV__ **)(*(_QWORD *)this + 1784LL), *(HDEV *)this);
  v100 = (_QWORD *)(*(_QWORD *)this + 3520LL);
  v100[1] = v100;
  *v100 = v100;
  return this;
}
