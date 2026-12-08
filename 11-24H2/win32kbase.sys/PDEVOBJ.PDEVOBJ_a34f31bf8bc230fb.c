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
  HDEV v18; // rcx
  HDEV v19; // rcx
  __int64 v20; // rdx
  struct _GDIINFO *v21; // rcx
  int v22; // ecx
  void *v23; // r14
  int v24; // eax
  unsigned __int64 v25; // rax
  int *v26; // r8
  int v27; // ecx
  unsigned __int64 v28; // rcx
  HDEV v29; // r8
  int v30; // ecx
  int v31; // eax
  int v32; // edx
  int v33; // ecx
  signed __int32 *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rbx
  HDEV v38; // rax
  HDEV v39; // rcx
  int (*v40)(void); // rax
  __int64 v41; // rcx
  unsigned int (__fastcall *v42)(PDEVOBJ *); // rax
  unsigned int *v44; // rax
  unsigned int v45; // r8d
  bool v46; // cc
  unsigned int v47; // r9d
  int (*v48)(void); // rax
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // r8
  HDEV v53; // rcx
  int (*v54)(void); // rax
  __int64 v55; // rcx
  HDEV v56; // rdx
  signed __int32 v57; // ett
  HDEV v58; // r14
  unsigned int v59; // ebx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  HDEV v73; // rbx
  void (__fastcall *v74)(_BYTE *, HDEV); // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 (__fastcall *v79)(_BYTE *, __int64); // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // rcx
  __int64 (__fastcall *v85)(_BYTE *, __int64); // rax
  __int64 v86; // rcx
  _QWORD *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  _QWORD *v90; // rax
  __int64 (*v91)(void); // rax
  _DWORD *v92; // rax
  __int64 v93; // rcx
  int (*v94)(void); // rax
  __int64 v95; // rcx
  unsigned int v96; // ebx
  void (__fastcall *v97)(_QWORD); // rax
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r8
  int (*v101)(void); // rax
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rdx
  _OWORD *v105; // rax
  __int128 v106; // xmm1
  __int64 v107; // rdx
  _OWORD *v109; // rcx
  __int128 v110; // xmm1
  HDEV v111; // rcx
  int v112; // edx
  unsigned int v113; // ecx
  int v114; // edx
  __int64 (__fastcall *Public)(__int64, _QWORD); // rax
  HSURF *v116; // [rsp+20h] [rbp-E0h]
  unsigned int v117; // [rsp+28h] [rbp-D8h]
  struct _GDIINFO *v118; // [rsp+30h] [rbp-D0h]
  unsigned int v119; // [rsp+38h] [rbp-C8h]
  struct tagDEVINFO *v120; // [rsp+40h] [rbp-C0h]
  HDEV v121; // [rsp+48h] [rbp-B8h]
  unsigned int v122; // [rsp+60h] [rbp-A0h] BYREF
  void *v123; // [rsp+68h] [rbp-98h] BYREF
  _ERESOURCE *v124; // [rsp+70h] [rbp-90h] BYREF
  struct _DRVFN *v125; // [rsp+78h] [rbp-88h] BYREF
  _ERESOURCE *v126; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v127[4]; // [rsp+88h] [rbp-78h] BYREF
  int v128; // [rsp+A8h] [rbp-58h]
  _BYTE v129[432]; // [rsp+B0h] [rbp-50h] BYREF

  v123 = a7;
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
  v18 = *(HDEV *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v18 = *(HDEV *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_44;
    }
  }
  if ( (a11 & 1) != 0 )
  {
    *((_DWORD *)v18 + 651) = 5;
  }
  v19 = *(HDEV *)this;
  v20 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
  if ( *(_DWORD *)(v20 + 32) == 1 && *((_DWORD *)v19 + 651) == 5 )
  {
    v101 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24) + 1688LL);
    if ( v101 && v101() >= 0 )
    {
      v125 = 0LL;
      v122 = 0;
      PanningGetFunctionTable((__int64)&v125, (__int64)&v122, v102, v103);
      bFillFunctionTable(v125, v122, (__int64 (**)(void))(*(_QWORD *)this + 2680LL));
    }
  }
  else
  {
    memmove(v19 + 670, (const void *)(v20 + 72), 0x340uLL);
  }
  *(_QWORD *)(*(_QWORD *)this + 1504LL) = a5;
  v21 = a8;
  if ( a8 )
  {
    v104 = 2LL;
    v105 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v105 = *(_OWORD *)&v21->ulVersion;
      v105[1] = *(_OWORD *)&v21->ulHorzRes;
      v105[2] = *(_OWORD *)&v21->ulNumColors;
      v105[3] = *(_OWORD *)&v21->flTextCaps;
      v105[4] = *(_OWORD *)&v21->ulAspectX;
      v105[5] = *(_OWORD *)&v21->yStyleStep;
      v105[6] = *(_OWORD *)&v21->szlPhysSize.cx;
      v105 += 8;
      v106 = *(_OWORD *)&v21->ciDevice.Red.y;
      v21 = (struct _GDIINFO *)((char *)v21 + 128);
      *(v105 - 1) = v106;
      --v104;
    }
    while ( v104 );
    v107 = 2LL;
    *v105 = *(_OWORD *)&v21->ulVersion;
    v105[1] = *(_OWORD *)&v21->ulHorzRes;
    v105[2] = *(_OWORD *)&v21->ulNumColors;
    v105[3] = *(_OWORD *)&v21->flTextCaps;
    v109 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v109 = *(_OWORD *)a9;
      v109[1] = *((_OWORD *)a9 + 1);
      v109[2] = *((_OWORD *)a9 + 2);
      v109[3] = *((_OWORD *)a9 + 3);
      v109[4] = *((_OWORD *)a9 + 4);
      v109[5] = *((_OWORD *)a9 + 5);
      v109[6] = *((_OWORD *)a9 + 6);
      v109 += 8;
      v110 = *((_OWORD *)a9 + 7);
      a9 = (struct tagDEVINFO *)((char *)a9 + 128);
      *(v109 - 1) = v110;
      --v107;
    }
    while ( v107 );
    *v109 = *(_OWORD *)a9;
    v109[1] = *((_OWORD *)a9 + 1);
    v109[2] = *((_OWORD *)a9 + 2);
    *((_QWORD *)v109 + 6) = *((_QWORD *)a9 + 6);
  }
  SETFLAG(a10, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 0x8000);
  if ( v22 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 6);
    v124 = *(_ERESOURCE **)v16;
    GreAcquireSemaphoreInternal(v124);
    GrepAcquireLockValidate<19>();
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle(v98);
    **(_QWORD **)this = *(_QWORD *)(v16 + 3840);
    *(_QWORD *)(v16 + 3840) = *(_QWORD *)this;
    SEMOBJ<19>::vUnlock(&v124, v99, v100);
  }
  v128 = 0;
  PushThreadGuardedObject(v127, (__int64)this, (__int64)PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  v23 = v123;
  v121 = *(HDEV *)this;
  v120 = (struct tagDEVINFO *)(*(_QWORD *)this + 1808LL);
  v118 = (struct _GDIINFO *)(*(_QWORD *)this + 2120LL);
  v116 = (HSURF *)(*(_QWORD *)this + 1456LL);
  v128 = 1;
  *(_QWORD *)(*(_QWORD *)this + 1784LL) = PDEVOBJ::EnablePDEV(
                                            this,
                                            a3,
                                            a4,
                                            (__int64)(v121 + 530),
                                            v116,
                                            v117,
                                            v118,
                                            v119,
                                            v120,
                                            v121,
                                            a6,
                                            v123);
  if ( v128 )
  {
    PopThreadGuardedObject(v127);
    v128 = 0;
  }
  v18 = *(HDEV *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1784LL) )
  {
    goto LABEL_44;
  }
  if ( *(_DWORD *)(*((_QWORD *)v18 + 222) + 32LL) != 6 )
  {
    v24 = *((_DWORD *)v18 + 532);
    if ( v24 <= 0 )
    {
      if ( v24 )
      {
        LODWORD(v25) = -v24;
      }
      else
      {
        v25 = 25400 * (unsigned __int64)*((unsigned int *)v18 + 534) / 0x60;
      }
    }
    else
    {
      LODWORD(v25) = 1000 * v24;
    }
    *((_DWORD *)v18 + 532) = v25;
    v26 = (int *)(*(_QWORD *)this + 2132LL);
    v27 = *v26;
    if ( *v26 <= 0 )
    {
      if ( v27 )
      {
        LODWORD(v28) = -v27;
      }
      else
      {
        v28 = 25400 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)this + 2140LL) / 0x60;
      }
    }
    else
    {
      LODWORD(v28) = 1000 * v27;
    }
    *v26 = v28;
    if ( !a10 )
    {
      v111 = *(HDEV *)this;
      v112 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2160LL) != v112 )
      {
        if ( (unsigned __int16)(*((_WORD *)v111 + 1083) - 100) <= 0x190u )
        {
          *((_DWORD *)v111 + 886) = v112;
          *(_DWORD *)(*(_QWORD *)this + 2164LL) = *(_DWORD *)(*(_QWORD *)this + 2160LL);
        }
        else
        {
          *((_DWORD *)v111 + 541) = 0;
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
    v29 = *(HDEV *)this;
    v30 = 17424;
    v31 = *(_DWORD *)(*(_QWORD *)this + 2124LL);
    if ( (v31 & 0xFFFFFFFB) != 0 )
    {
      v30 = 28313;
    }
    v32 = v30 | 0x1000;
    if ( v31 != 1 )
    {
      v32 = v30;
    }
    v33 = v32 | 0x100;
    if ( ((_DWORD)v29[452] & 0x80000) == 0 )
    {
      v33 = v32;
    }
    *((_DWORD *)v29 + 539) = v33;
    v34 = (signed __int32 *)HmgShareLockCheck(*(_QWORD *)(*(_QWORD *)this + 2104LL), 8);
    v123 = v34;
    v37 = (__int64)v34;
    if ( !v34 )
    {
      goto LABEL_46;
    }
    if ( !_bittest(v34 + 6, 0x18u) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v36, v35);
    }
    if ( !_bittest((const signed __int32 *)(v37 + 24), 0x18u) )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v37 + 28) )
    {
LABEL_36:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2156LL) & 0x100) == 0 )
      {
        goto LABEL_37;
      }
      if ( a10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v36, v35);
        if ( *(_DWORD *)(v37 + 28) != 256 )
        {
          *(_DWORD *)(*(_QWORD *)this + 1808LL) &= ~0x80000u;
          *(_DWORD *)(*(_QWORD *)this + 2156LL) &= ~0x100u;
          goto LABEL_134;
        }
      }
      if ( (unsigned int)CreateSurfacePal(
                           v37,
                           v35,
                           *(_DWORD *)(*(_QWORD *)this + 2152LL),
                           *(_DWORD *)(*(_QWORD *)this + 2224LL)) )
      {
LABEL_37:
        if ( !a10 )
        {
LABEL_38:
          v38 = *(HDEV *)this;
          v123 = 0LL;
          *((_QWORD *)v38 + 224) = v37;
          v39 = *(HDEV *)this;
          if ( !*(_QWORD *)(*(_QWORD *)this + 1456LL)
            || (v114 = *(_DWORD *)(*((_QWORD *)v39 + 222) + 32LL), v114 == 1)
            || v114 == 4 )
          {
            if ( *(_DWORD *)(*((_QWORD *)v39 + 222) + 32LL) == 2 )
            {
              v40 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39) + 24) + 1704LL);
              if ( v40 && v40() >= 0 )
              {
                v18 = *(HDEV *)(W32GetWin32kBaseApiSetTable(v41) + 24);
                v42 = (unsigned int (__fastcall *)(PDEVOBJ *))*((_QWORD *)v18 + 214);
LABEL_43:
                if ( !v42 || !v42(this) )
                {
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v48 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v39) + 24) + 1720LL);
              if ( v48 && v48() >= 0 )
              {
                v18 = *(HDEV *)(W32GetWin32kBaseApiSetTable(v49) + 24);
                v42 = (unsigned int (__fastcall *)(PDEVOBJ *))*((_QWORD *)v18 + 216);
                goto LABEL_43;
              }
            }
          }
          *(_QWORD *)(*(_QWORD *)this + 2552LL) = v23;
          v50 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL);
          if ( ((v50 - 1) & 0xFFFFFFFC) == 0 && v50 != 2 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(*(_QWORD *)this + 2920LL);
            *(_QWORD *)(*(_QWORD *)this + 1712LL) = *(_QWORD *)(*(_QWORD *)this + 2912LL);
            v126 = *(_ERESOURCE **)v16;
            GreAcquireSemaphoreInternal(v126);
            GrepAcquireLockValidate<19>();
            *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
            if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
            {
              SEMOBJ<19>::vUnlock(&v126, v51, v52);
              goto LABEL_44;
            }
            *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
            SEMOBJ<19>::vUnlock(&v126, v51, v52);
          }
          *(_QWORD *)(*(_QWORD *)this + 1752LL) = *(_QWORD *)(*(_QWORD *)this + 2856LL);
          *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(*(_QWORD *)this + 2984LL);
          *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(*(_QWORD *)this + 3384LL);
          v53 = *(HDEV *)this;
          *((_QWORD *)v53 + 220) = *(_QWORD *)(*(_QWORD *)this + 3376LL);
          v54 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v53) + 24) + 1736LL);
          if ( v54 && v54() >= 0 )
          {
            v91 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v55) + 24) + 1744LL);
            v92 = v91 ? (_DWORD *)v91() : 0LL;
            *(_QWORD *)(v16 + 3832) = v92;
            if ( *v92 )
            {
              v93 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
              if ( *(_DWORD *)(v93 + 32) == 1 )
              {
                v94 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v93) + 24) + 1752LL);
                if ( v94 )
                {
                  if ( v94() >= 0 )
                  {
                    v96 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
                    v97 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v95) + 24) + 1760LL);
                    if ( v97 )
                    {
                      v97(v96);
                    }
                  }
                }
                **(_DWORD **)(v16 + 3832) = 0;
              }
            }
          }
          v56 = *(HDEV *)this;
          _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
          do
          {
            v57 = *((_DWORD *)v56 + 10);
          }
          while ( v57 != _InterlockedCompareExchange((volatile signed __int32 *)v56 + 10, v57 & 0xFFFFFFBF, v57) );
          *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
          v58 = *(HDEV *)this;
          v59 = 12 * *(_DWORD *)(*(_QWORD *)this + 2164LL) / 0x48u;
          memset(v129, 0, 0x1A4uLL);
          if ( !*((_DWORD *)v58 + 453) )
          {
            *((_DWORD *)v58 + 453) = v59;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1904LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1904LL) = v59;
          }
          if ( !*(_DWORD *)(*(_QWORD *)this + 1996LL) )
          {
            *(_DWORD *)(*(_QWORD *)this + 1996LL) = v59;
          }
          if ( (int)IsvConvertLogFontWSupported(v61, v60, v62, v63) >= 0 )
          {
            vConvertLogFontW((__int64)v129, *(_QWORD *)this + 1812LL, v65, v66);
          }
          v67 = *(_QWORD *)this;
          if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
          {
            v68 = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            *(_QWORD *)(v67 + 1432) = v68;
          }
          else if ( (int)IshfontCreatePublicSupported(v64, v67, v65, v66) >= 0 )
          {
            Public = hfontCreatePublic((__int64)v129, 4LL, v65, v66);
            v68 = *(_QWORD *)this;
            *(_QWORD *)(*(_QWORD *)this + 1432LL) = Public;
            if ( !Public )
            {
              v68 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v68, v67, v65, v66) >= 0 )
          {
            v73 = *(HDEV *)this;
            v70 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v70) + 24);
            v74 = *(void (__fastcall **)(_BYTE *, HDEV))(v70 + 1776);
            if ( v74 )
            {
              v74(v129, v73 + 476);
            }
          }
          if ( (int)IshfontCreatePublicSupported(v70, v69, v71, v72) >= 0 )
          {
            v79 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v76) + 24)
                                                             + 1792LL);
            v76 = v79 ? v79(v129, 5LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1440LL) = v76;
            if ( !v76 )
            {
              v76 = *(_QWORD *)this;
              *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 104LL);
            }
          }
          if ( (int)IsvConvertLogFontWSupported(v76, v75, v77, v78) >= 0 )
          {
            vConvertLogFontW((__int64)v129, *(_QWORD *)this + 1996LL, v82, v83);
          }
          if ( (int)IshfontCreatePublicSupported(v81, v80, v82, v83) >= 0 )
          {
            v85 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v84) + 24)
                                                             + 1792LL);
            v86 = v85 ? v85(v129, 6LL) : 0LL;
            *(_QWORD *)(*(_QWORD *)this + 1448LL) = v86;
            if ( !v86 )
            {
              *(_QWORD *)(*(_QWORD *)this + 1448LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3008) + 128LL);
            }
          }
          goto LABEL_89;
        }
LABEL_134:
        *(_WORD *)(v37 + 14) |= 0x40u;
        goto LABEL_38;
      }
LABEL_46:
      EPALOBJ::~EPALOBJ((struct _BASEOBJECT **)&v123);
LABEL_44:
      PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()((_ERESOURCE *)v18, (HDEV *)this);
      return this;
    }
    v44 = *(unsigned int **)(v37 + 112);
    v45 = *v44;
    v35 = v44[1];
    v46 = (unsigned int)v35 <= *v44;
    if ( (unsigned int)v35 < *v44 )
    {
      v47 = v44[2];
      if ( v45 > v47 )
      {
        v36 = (unsigned int)v35 <= v47;
LABEL_50:
        *(_DWORD *)(*(_QWORD *)this + 2352LL) = v36;
        goto LABEL_36;
      }
      v46 = (unsigned int)v35 <= v45;
    }
    if ( v46 || (v113 = v44[2], (unsigned int)v35 <= v113) )
    {
      v36 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 2352LL) = ((unsigned int)v35 < v45) + 4;
      goto LABEL_36;
    }
    v36 = 3 - (unsigned int)(v113 < v45);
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
  v87 = (_QWORD *)(*(_QWORD *)this + 2616LL);
  v87[1] = v87;
  *v87 = v87;
  v124 = *(_ERESOURCE **)v16;
  GreAcquireSemaphoreInternal(v124);
  GrepAcquireLockValidate<19>();
  if ( a10 )
  {
    RemoveHDEVFromList((HDEV *)(v16 + 3840), *(HDEV *)this);
  }
  **(_QWORD **)this = *(_QWORD *)(v16 + 3848);
  *(_QWORD *)(v16 + 3848) = *(_QWORD *)this;
  SEMOBJ<19>::vUnlock(&v124, v88, v89);
  PDEVOBJ::CompletePDEV(this, *(struct DHPDEV__ **)(*(_QWORD *)this + 1784LL), *(HDEV *)this);
  v90 = (_QWORD *)(*(_QWORD *)this + 3520LL);
  v90[1] = v90;
  *v90 = v90;
  return this;
}
