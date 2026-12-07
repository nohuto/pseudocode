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
  unsigned __int64 **v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct _GDIINFO *v23; // rcx
  int v24; // ecx
  void *v25; // r14
  int v26; // eax
  unsigned __int64 v27; // rax
  int *v28; // r8
  int v29; // ecx
  unsigned __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // ecx
  int v33; // eax
  int v34; // edx
  int v35; // ecx
  signed __int32 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  int (*v44)(void); // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int (__fastcall *v47)(PDEVOBJ *); // rax
  unsigned int *v49; // rax
  bool v50; // cc
  int (*v51)(void); // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  int (*v58)(void); // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  signed __int32 v64; // ett
  __int64 v65; // r14
  unsigned int v66; // ebx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rbx
  void (__fastcall *v81)(_BYTE *, __int64); // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 (__fastcall *v86)(_BYTE *, __int64); // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 (__fastcall *v95)(_BYTE *, __int64); // rax
  __int64 v96; // rcx
  _QWORD *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r8
  _QWORD *v100; // rax
  __int64 (*v101)(void); // rax
  __int64 v102; // rdx
  __int64 v103; // r8
  __int64 v104; // r9
  _DWORD *v105; // rax
  __int64 v106; // rcx
  int (*v107)(void); // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // r9
  unsigned int v112; // ebx
  void (__fastcall *v113)(_QWORD); // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // r8
  int (*v117)(void); // rax
  __int64 v118; // r8
  __int64 v119; // r9
  __int64 v120; // rdx
  _OWORD *v121; // rax
  __int128 v122; // xmm1
  __int64 v123; // rdx
  _OWORD *v125; // rcx
  __int128 v126; // xmm1
  __int64 v127; // rcx
  int v128; // edx
  unsigned int v129; // ecx
  __int64 (__fastcall *Public)(__int64, _QWORD); // rax
  HSURF *v131; // [rsp+20h] [rbp-E0h]
  unsigned int v132; // [rsp+28h] [rbp-D8h]
  struct _GDIINFO *v133; // [rsp+30h] [rbp-D0h]
  unsigned int v134; // [rsp+38h] [rbp-C8h]
  struct tagDEVINFO *v135; // [rsp+40h] [rbp-C0h]
  HDEV v136; // [rsp+48h] [rbp-B8h]
  unsigned int v137; // [rsp+60h] [rbp-A0h] BYREF
  void *v138; // [rsp+68h] [rbp-98h] BYREF
  _ERESOURCE *v139; // [rsp+70h] [rbp-90h] BYREF
  struct _DRVFN *v140; // [rsp+78h] [rbp-88h] BYREF
  _ERESOURCE *v141; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v142[4]; // [rsp+88h] [rbp-78h] BYREF
  int v143; // [rsp+A8h] [rbp-58h]
  _BYTE v144[432]; // [rsp+B0h] [rbp-50h] BYREF

  v138 = a7;
  v16 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v17 = PDEV::Allocate(a10);
  *(_QWORD *)this = v17;
  if ( !v17 )
  {
    return this;
  }
  v17[222] = (unsigned __int64 *)a2;
  *(_DWORD *)(*(_QWORD *)this + 1768LL) = 1348756854;
  *(_DWORD *)(*(_QWORD *)this + 2600LL) = a11;
  *(_DWORD *)(*(_QWORD *)this + 2604LL) = a12;
  *(_DWORD *)(*(_QWORD *)this + 3544LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)this;
  v20 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v20 = *(_QWORD *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_44;
    }
  }
  if ( (a11 & 1) != 0 )
  {
    *(_DWORD *)(v20 + 2604) = 5;
  }
  v21 = *(_QWORD *)this;
  v22 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
  if ( *(_DWORD *)(v22 + 32) == 1 && *(_DWORD *)(v21 + 2604) == 5 )
  {
    v117 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v22, v18, v19) + 24) + 1688LL);
    if ( v117 && v117() >= 0 )
    {
      v140 = 0LL;
      v137 = 0;
      PanningGetFunctionTable((__int64)&v140, (__int64)&v137, v118, v119);
      bFillFunctionTable(v140, v137, (__int64 (**)(void))(*(_QWORD *)this + 2680LL));
    }
  }
  else
  {
    memmove((void *)(v21 + 2680), (const void *)(v22 + 72), 0x340uLL);
  }
  *(_QWORD *)(*(_QWORD *)this + 1504LL) = a5;
  v23 = a8;
  if ( a8 )
  {
    v120 = 2LL;
    v121 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v121 = *(_OWORD *)&v23->ulVersion;
      v121[1] = *(_OWORD *)&v23->ulHorzRes;
      v121[2] = *(_OWORD *)&v23->ulNumColors;
      v121[3] = *(_OWORD *)&v23->flTextCaps;
      v121[4] = *(_OWORD *)&v23->ulAspectX;
      v121[5] = *(_OWORD *)&v23->yStyleStep;
      v121[6] = *(_OWORD *)&v23->szlPhysSize.cx;
      v121 += 8;
      v122 = *(_OWORD *)&v23->ciDevice.Red.y;
      v23 = (struct _GDIINFO *)((char *)v23 + 128);
      *(v121 - 1) = v122;
      --v120;
    }
    while ( v120 );
    v123 = 2LL;
    *v121 = *(_OWORD *)&v23->ulVersion;
    v121[1] = *(_OWORD *)&v23->ulHorzRes;
    v121[2] = *(_OWORD *)&v23->ulNumColors;
    v121[3] = *(_OWORD *)&v23->flTextCaps;
    v125 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v125 = *(_OWORD *)a9;
      v125[1] = *((_OWORD *)a9 + 1);
      v125[2] = *((_OWORD *)a9 + 2);
      v125[3] = *((_OWORD *)a9 + 3);
      v125[4] = *((_OWORD *)a9 + 4);
      v125[5] = *((_OWORD *)a9 + 5);
      v125[6] = *((_OWORD *)a9 + 6);
      v125 += 8;
      v126 = *((_OWORD *)a9 + 7);
      a9 = (struct tagDEVINFO *)((char *)a9 + 128);
      *(v125 - 1) = v126;
      --v123;
    }
    while ( v123 );
    *v125 = *(_OWORD *)a9;
    v125[1] = *((_OWORD *)a9 + 1);
    v125[2] = *((_OWORD *)a9 + 2);
    *((_QWORD *)v125 + 6) = *((_QWORD *)a9 + 6);
  }
  SETFLAG(a10, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 0x8000);
  if ( v24 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 6);
    v139 = *(_ERESOURCE **)v16;
    GreAcquireSemaphoreInternal(v139);
    GrepAcquireLockValidate<19>();
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle(v114);
    **(_QWORD **)this = *(_QWORD *)(v16 + 3840);
    *(_QWORD *)(v16 + 3840) = *(_QWORD *)this;
    SEMOBJ<19>::vUnlock(&v139, v115, v116);
  }
  v143 = 0;
  PushThreadGuardedObject(v142, (__int64)this, (__int64)PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  v25 = v138;
  v136 = *(HDEV *)this;
  v135 = (struct tagDEVINFO *)(*(_QWORD *)this + 1808LL);
  v133 = (struct _GDIINFO *)(*(_QWORD *)this + 2120LL);
  v131 = (HSURF *)(*(_QWORD *)this + 1456LL);
  v143 = 1;
  *(_QWORD *)(*(_QWORD *)this + 1784LL) = PDEVOBJ::EnablePDEV(
                                            this,
                                            a3,
                                            a4,
                                            (__int64)(v136 + 530),
                                            v131,
                                            v132,
                                            v133,
                                            v134,
                                            v135,
                                            v136,
                                            a6,
                                            v138);
  if ( v143 )
  {
    PopThreadGuardedObject(v142);
    v143 = 0;
  }
  v20 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1784LL) )
  {
    goto LABEL_44;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v20 + 1776) + 32LL) != 6 )
  {
    v26 = *(_DWORD *)(v20 + 2128);
    if ( v26 <= 0 )
    {
      if ( v26 )
      {
        LODWORD(v27) = -v26;
      }
      else
      {
        v27 = 25400 * (unsigned __int64)*(unsigned int *)(v20 + 2136) / 0x60;
      }
    }
    else
    {
      LODWORD(v27) = 1000 * v26;
    }
    *(_DWORD *)(v20 + 2128) = v27;
    v28 = (int *)(*(_QWORD *)this + 2132LL);
    v29 = *v28;
    if ( *v28 <= 0 )
    {
      if ( v29 )
      {
        LODWORD(v30) = -v29;
      }
      else
      {
        v30 = 25400 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)this + 2140LL) / 0x60;
      }
    }
    else
    {
      LODWORD(v30) = 1000 * v29;
    }
    *v28 = v30;
    if ( !a10 )
    {
      v127 = *(_QWORD *)this;
      v128 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2160LL) != v128 )
      {
        if ( (unsigned __int16)(*(_WORD *)(v127 + 2166) - 100) <= 0x190u )
        {
          *(_DWORD *)(v127 + 3544) = v128;
          *(_DWORD *)(*(_QWORD *)this + 2164LL) = *(_DWORD *)(*(_QWORD *)this + 2160LL);
        }
        else
        {
          *(_DWORD *)(v127 + 2164) = 0;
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
    v31 = *(_QWORD *)this;
    v32 = 17424;
    v33 = *(_DWORD *)(*(_QWORD *)this + 2124LL);
    if ( (v33 & 0xFFFFFFFB) != 0 )
    {
      v32 = 28313;
    }
    v34 = v32 | 0x1000;
    if ( v33 != 1 )
    {
      v34 = v32;
    }
    v35 = v34 | 0x100;
    if ( (*(_DWORD *)(v31 + 1808) & 0x80000) == 0 )
    {
      v35 = v34;
    }
    *(_DWORD *)(v31 + 2156) = v35;
    v36 = (signed __int32 *)HmgShareLockCheck(*(_QWORD *)(*(_QWORD *)this + 2104LL), 8);
    v138 = v36;
    v41 = (__int64)v36;
    if ( !v36 )
    {
      goto LABEL_46;
    }
    if ( !_bittest(v36 + 6, 0x18u) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v38, v37);
    }
    if ( !_bittest((const signed __int32 *)(v41 + 24), 0x18u) )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v41 + 28) )
    {
LABEL_36:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2156LL) & 0x100) == 0 )
      {
        goto LABEL_37;
      }
      if ( a10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v38, v37);
        if ( *(_DWORD *)(v41 + 28) != 256 )
        {
          *(_DWORD *)(*(_QWORD *)this + 1808LL) &= ~0x80000u;
          *(_DWORD *)(*(_QWORD *)this + 2156LL) &= ~0x100u;
          goto LABEL_134;
        }
      }
      if ( (unsigned int)CreateSurfacePal(
                           v41,
                           v37,
                           *(_DWORD *)(*(_QWORD *)this + 2152LL),
                           *(_DWORD *)(*(_QWORD *)this + 2224LL)) )
      {
LABEL_37:
        if ( !a10 )
        {
LABEL_38:
          v42 = *(_QWORD *)this;
          v138 = 0LL;
          *(_QWORD *)(v42 + 1792) = v41;
          v43 = *(_QWORD *)this;
          if ( !*(_QWORD *)(*(_QWORD *)this + 1456LL)
            || (v37 = *(unsigned int *)(*(_QWORD *)(v43 + 1776) + 32LL), (_DWORD)v37 == 1)
            || (_DWORD)v37 == 4 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v43 + 1776) + 32LL) == 2 )
            {
              v44 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v37, v39, v40) + 24) + 1704LL);
              if ( v44 && v44() >= 0 )
              {
                v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45, v39, v40) + 24);
                v47 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v20 + 1712);
LABEL_43:
                if ( !v47 || !v47(this) )
                {
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v51 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v37, v39, v40) + 24) + 1720LL);
              if ( v51 && v51() >= 0 )
              {
                v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v53, v52, v39, v40) + 24);
                v47 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v20 + 1728);
                goto LABEL_43;
              }
            }
          }
          *(_QWORD *)(*(_QWORD *)this + 2552LL) = v25;
          v54 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL);
          if ( (((_DWORD)v54 - 1) & 0xFFFFFFFC) == 0 && (_DWORD)v54 != 2 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(*(_QWORD *)this + 2920LL);
            *(_QWORD *)(*(_QWORD *)this + 1712LL) = *(_QWORD *)(*(_QWORD *)this + 2912LL);
            v141 = *(_ERESOURCE **)v16;
            GreAcquireSemaphoreInternal(v141);
            GrepAcquireLockValidate<19>();
            *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
            if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
            {
              SEMOBJ<19>::vUnlock(&v141, v55, v56);
              goto LABEL_44;
            }
            *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
            SEMOBJ<19>::vUnlock(&v141, v55, v56);
          }
          *(_QWORD *)(*(_QWORD *)this + 1752LL) = *(_QWORD *)(*(_QWORD *)this + 2856LL);
          *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(*(_QWORD *)this + 2984LL);
          *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(*(_QWORD *)this + 3384LL);
          v57 = *(_QWORD *)this;
          *(_QWORD *)(v57 + 1760) = *(_QWORD *)(*(_QWORD *)this + 3376LL);
          v58 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v57, v54, v39, v40) + 24) + 1736LL);
          if ( v58 && v58() >= 0 )
          {
            v101 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v60, v59, v61, v62) + 24) + 1744LL);
            v105 = v101 ? (_DWORD *)v101() : 0LL;
            *(_QWORD *)(v16 + 3832) = v105;
            if ( *v105 )
            {
              v106 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
              if ( *(_DWORD *)(v106 + 32) == 1 )
              {
                v107 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v106, v102, v103, v104) + 24) + 1752LL);
                if ( v107 )
                {
                  if ( v107() >= 0 )
                  {
                    v112 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
                    v113 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                         v109,
                                                                         v108,
                                                                         v110,
                                                                         v111)
                                                                     + 24)
                                                         + 1760LL);
                    if ( v113 )
                    {
                      v113(v112);
                    }
                  }
                }
                **(_DWORD **)(v16 + 3832) = 0;
              }
            }
          }
          v63 = *(_QWORD *)this;
          _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
          do
          {
            v64 = *(_DWORD *)(v63 + 40);
          }
          while ( v64 != _InterlockedCompareExchange((volatile signed __int32 *)(v63 + 40), v64 & 0xFFFFFFBF, v64) );
          *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
          v65 = *(_QWORD *)this;
          v66 = 12 * *(_DWORD *)(*(_QWORD *)this + 2164LL) / 0x48u;
          memset(v144, 0, 0x1A4uLL);
          if ( !*(_DWORD *)(v65 + 1812) )
          {
            *(_DWORD *)(v65 + 1812) = v66;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1904LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1904LL) = v66;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1996LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1996LL) = v66;
          }
          if ( (int)IsvConvertLogFontWSupported(v68, v67, v69, v70) >= 0 )
          {
            vConvertLogFontW((__int64)v144, *(_QWORD *)this + 1812LL, v72, v73);
          }
          v74 = *(_QWORD *)this;
          if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
          {
            v75 = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            *(_QWORD *)(v74 + 1432) = v75;
          }
          else if ( (int)IshfontCreatePublicSupported(v71, v74, v72, v73) >= 0 )
          {
            Public = hfontCreatePublic((__int64)v144, 4LL, v72, v73);
            v75 = *(_QWORD *)this;
            *(_QWORD *)(*(_QWORD *)this + 1432LL) = Public;
            if ( !Public )
            {
              v75 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v75, v74, v72, v73) >= 0 )
          {
            v80 = *(_QWORD *)this;
            v77 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77, v76, v78, v79) + 24);
            v81 = *(void (__fastcall **)(_BYTE *, __int64))(v77 + 1776);
            if ( v81 )
            {
              v81(v144, v80 + 1904);
            }
          }
          if ( (int)IshfontCreatePublicSupported(v77, v76, v78, v79) >= 0 )
          {
            v86 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v83,
                                                                             v82,
                                                                             v84,
                                                                             v85)
                                                                         + 24)
                                                             + 1792LL);
            v83 = v86 ? v86(v144, 5LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1440LL) = v83;
            if ( !v83 )
            {
              v83 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v83, v82, v84, v85) >= 0 )
          {
            vConvertLogFontW((__int64)v144, *(_QWORD *)this + 1996LL, v89, v90);
          }
          if ( (int)IshfontCreatePublicSupported(v88, v87, v89, v90) >= 0 )
          {
            v95 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                             v92,
                                                                             v91,
                                                                             v93,
                                                                             v94)
                                                                         + 24)
                                                             + 1792LL);
            v96 = v95 ? v95(v144, 6LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1448LL) = v96;
            if ( !v96 )
            {
              *(_QWORD *)(*(_QWORD *)this + 1448LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 128LL);
            }
          }
          goto LABEL_89;
        }
LABEL_134:
        *(_WORD *)(v41 + 14) |= 0x40u;
        goto LABEL_38;
      }
LABEL_46:
      EPALOBJ::~EPALOBJ((struct _BASEOBJECT **)&v138);
LABEL_44:
      PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()((_ERESOURCE *)v20, (HDEV *)this);
      return this;
    }
    v49 = *(unsigned int **)(v41 + 112);
    v39 = *v49;
    v37 = v49[1];
    v50 = (unsigned int)v37 <= (unsigned int)v39;
    if ( (unsigned int)v37 < (unsigned int)v39 )
    {
      v40 = v49[2];
      if ( (unsigned int)v39 > (unsigned int)v40 )
      {
        v38 = (unsigned int)v37 <= (unsigned int)v40;
LABEL_50:
        *(_DWORD *)(*(_QWORD *)this + 2352LL) = v38;
        goto LABEL_36;
      }
      v50 = (unsigned int)v37 <= (unsigned int)v39;
    }
    if ( v50 || (v129 = v49[2], (unsigned int)v37 <= v129) )
    {
      v38 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 2352LL) = ((unsigned int)v37 < (unsigned int)v39) + 4;
      goto LABEL_36;
    }
    v38 = 3 - (unsigned int)(v129 < (unsigned int)v39);
    goto LABEL_50;
  }
LABEL_89:
  PDEV::InitializeClientReferenceCount(*(PDEV **)this);
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    PDEVOBJ::bDisabled(this, 1);
    vResetSurfacePalette(*(_QWORD **)this);
  }
  v97 = (_QWORD *)(*(_QWORD *)this + 2616LL);
  v97[1] = v97;
  *v97 = v97;
  v139 = *(_ERESOURCE **)v16;
  GreAcquireSemaphoreInternal(v139);
  GrepAcquireLockValidate<19>();
  if ( a10 )
  {
    RemoveHDEVFromList((HDEV *)(v16 + 3840), *(HDEV *)this);
  }
  **(_QWORD **)this = *(_QWORD *)(v16 + 3848);
  *(_QWORD *)(v16 + 3848) = *(_QWORD *)this;
  SEMOBJ<19>::vUnlock(&v139, v98, v99);
  PDEVOBJ::CompletePDEV(this, *(struct DHPDEV__ **)(*(_QWORD *)this + 1784LL), *(HDEV *)this);
  v100 = (_QWORD *)(*(_QWORD *)this + 3520LL);
  v100[1] = v100;
  *v100 = v100;
  return this;
}
