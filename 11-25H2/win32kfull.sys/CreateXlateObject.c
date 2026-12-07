/*
 * XREFs of ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 * Callers:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     GreAlphaBlend
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEqualRGB_In_Palette@@YAHVXEPALOBJ@@0@Z
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 *     ?pCreateXlate@@YAPEAVXLATE@@K@Z
 *     ?vMapNewXlate@XLATE@@QEAAXPEAU_TRANSLATE@@@Z
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct XLATE *CreateXlateObject(__int64 a1, int a2, ...)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  struct XLATE *result; // rax
  Gre::Base *v5; // rcx
  struct XLATE *v6; // r15
  __int64 v7; // r12
  struct _KTHREAD *CurrentThread; // r13
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v12; // rdi
  __int64 v13; // rdx
  char v14; // cl
  BOOL v15; // r13d
  __int64 v16; // rdi
  struct Gre::Base::SESSION_GLOBALS *v17; // rdx
  __int16 v18; // cx
  struct _TRANSLATE *v19; // r9
  struct _TRANSLATE *v20; // r10
  unsigned int v21; // eax
  _DWORD *v22; // rcx
  _DWORD *v23; // rsi
  int v24; // r13d
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rsi
  int v28; // eax
  int v29; // eax
  unsigned int v30; // edx
  unsigned int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // edx
  int v35; // r9d
  int v36; // r8d
  int v37; // ebx
  int v38; // r10d
  int v39; // r11d
  int v40; // ecx
  int v41; // eax
  struct _KTHREAD *v42; // rsi
  __int64 v43; // rdi
  __int64 *v44; // rax
  int *v46; // rdx
  int *v47; // rcx
  unsigned int v48; // eax
  _DWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // r11
  int v52; // eax
  __int64 v53; // rax
  unsigned int n; // r8d
  __int64 v55; // rsi
  int v56; // eax
  struct _TRANSLATE *v57; // rdx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v61; // rax
  int v62; // ebx
  __int64 v63; // rax
  int v64; // r8d
  unsigned __int64 i; // rcx
  int v66; // eax
  int v67; // ebx
  int NearestIndexFromColorref; // eax
  unsigned int v69; // esi
  int v70; // eax
  int v71; // edi
  size_t v72; // r8
  int v73; // edi
  int v74; // edx
  int v75; // eax
  __int64 v76; // r8
  int v77; // eax
  unsigned int v78; // eax
  _DWORD *v79; // rcx
  unsigned int k; // edx
  __int64 v81; // rax
  int v82; // eax
  __int64 v83; // r8
  unsigned int v84; // edx
  __int64 v85; // rax
  int v86; // eax
  struct Gre::Base::SESSION_GLOBALS *v87; // rdx
  signed __int64 v88; // rdx
  _DWORD *v89; // r13
  _DWORD *v90; // rdi
  __int64 v91; // r12
  signed __int64 v92; // r14
  signed __int64 v93; // rbx
  __int64 v94; // rbx
  unsigned int v95; // esi
  __int64 v96; // rdi
  int v97; // eax
  unsigned int j; // r13d
  int v99; // eax
  __int64 v100; // rcx
  char v101; // [rsp+20h] [rbp-79h]
  unsigned int v102; // [rsp+24h] [rbp-75h]
  unsigned int v103; // [rsp+24h] [rbp-75h]
  struct Gre::Base::SESSION_GLOBALS *v104; // [rsp+28h] [rbp-71h]
  struct _TRANSLATE *v105; // [rsp+30h] [rbp-69h]
  struct _TRANSLATE *v106; // [rsp+38h] [rbp-61h]
  __int64 v107; // [rsp+40h] [rbp-59h]
  __int64 v108; // [rsp+48h] [rbp-51h]
  _BYTE v109[32]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v110; // [rsp+70h] [rbp-29h]
  __int64 m; // [rsp+E0h] [rbp+47h] BYREF
  va_list va; // [rsp+E0h] [rbp+47h]
  __int64 v115; // [rsp+E8h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+4Fh]
  __int64 v117; // [rsp+F0h] [rbp+57h]
  __int64 v118; // [rsp+F8h] [rbp+5Fh]
  __int64 v119; // [rsp+100h] [rbp+67h]
  __int64 v120; // [rsp+108h] [rbp+6Fh]
  __int64 v121; // [rsp+110h] [rbp+77h]
  __int64 v122; // [rsp+118h] [rbp+7Fh]
  va_list va2; // [rsp+120h] [rbp+87h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  m = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v115 = va_arg(va2, _QWORD);
  v117 = va_arg(va2, _QWORD);
  v118 = va_arg(va2, _QWORD);
  v119 = va_arg(va2, _QWORD);
  v120 = va_arg(va2, _QWORD);
  v121 = va_arg(va2, _QWORD);
  v122 = va_arg(va2, _QWORD);
  v2 = m;
  if ( m )
  {
    v3 = *(_DWORD *)(m + 28);
  }
  else
  {
    v3 = 256;
  }
  v102 = v3;
  result = pCreateXlate(v3);
  v6 = result;
  if ( !result )
  {
    return result;
  }
  v104 = Gre::Base::Globals(v5);
  v7 = *(_QWORD *)v104 + 312LL;
  v108 = v7;
  GreAcquireSemaphoreInternal(v7);
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  v10 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v10 = *ThreadWin32Thread;
    }
    v12 = 0LL;
    if ( v10 )
    {
      v12 = (__int64 *)(v10 + 8);
    }
    if ( v12 )
    {
      v13 = *v12;
      if ( (*v12 & 0xFFFFFFFFFFFFE000uLL) != 0 && (*v12 & 0x2000) == 0 )
      {
        v64 = 37;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v66 = i;
          if ( !_bittest64(&v13, i) )
          {
            v66 = v64;
          }
          v64 = v66;
        }
        if ( v66 > 13 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v13, (unsigned int)v66);
        }
      }
      v14 = *((_BYTE *)v12 + 21);
      *((_BYTE *)v12 + 21) = v14 + 1;
      if ( !v14 )
      {
        *v12 |= 0x2000uLL;
      }
    }
  }
  *((_DWORD *)v6 + 18) = 0;
  *((_QWORD *)v6 + 8) = 0LL;
  if ( (a2 & 7) != 0 )
  {
    if ( (a2 & 3) != 0 )
    {
      *((_QWORD *)v6 + 8) = a1;
      *((_DWORD *)v6 + 18) = a2;
      if ( (a2 & 2) != 0 )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v109, a1);
        if ( v110 )
        {
          *((_DWORD *)v6 + 1) |= 0x10u;
        }
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v109);
      }
      else if ( (a2 & 1) != 0 )
      {
        v74 = *((_DWORD *)v6 + 1) | 0x20;
        *((_DWORD *)v6 + 1) = v74;
        if ( (a2 & 0x10000000) != 0 )
        {
          if ( a1 )
          {
            *((_DWORD *)v6 + 1) = v74 | 8;
          }
        }
      }
    }
    else if ( (a2 & 4) != 0 )
    {
      *((_DWORD *)v6 + 1) |= 0x20u;
      *((_DWORD *)v6 + 18) = a2;
    }
  }
  v15 = (*((_DWORD *)v6 + 1) & 8) != 0;
  if ( !v115 || (*(_DWORD *)(v115 + 24) & 0x800) != 0 )
  {
    v16 = v118;
    v17 = v104;
    v101 = 1;
    v107 = v118;
    if ( !*(_QWORD *)(v118 + 72) )
    {
      v16 = *((_QWORD *)v104 + 471);
      v107 = v16;
    }
    v18 = v122;
    if ( (v122 & 0x2000) == 0 )
    {
      v75 = *((_DWORD *)v6 + 19) | 0x800;
      *((_DWORD *)v6 + 19) = v75;
      if ( v115 )
      {
        *((_DWORD *)v6 + 19) = v75 | 0x1000;
      }
    }
  }
  else
  {
    v16 = v118;
    v17 = v104;
    v18 = v122;
    v107 = v118;
    v101 = 0;
  }
  *((_QWORD *)v6 + 5) = v2;
  *((_QWORD *)v6 + 6) = v115;
  *((_QWORD *)v6 + 7) = v16;
  v19 = *(struct _TRANSLATE **)(v16 + 72);
  v20 = *(struct _TRANSLATE **)(v16 + 80);
  v106 = v19;
  v105 = v20;
  if ( !v2 || (v26 = *(_DWORD *)(v2 + 24), (v26 & 0x800) != 0) && (v19 == v20 || (v18 & 0x4000) != 0) )
  {
    if ( !v19 )
    {
      v16 = *((_QWORD *)v17 + 471);
      v19 = (struct _TRANSLATE *)&defaultTranslate;
      v107 = v16;
      v20 = (struct _TRANSLATE *)&defaultTranslate;
      *((_QWORD *)v6 + 7) = v16;
      v106 = (struct _TRANSLATE *)&defaultTranslate;
      v105 = (struct _TRANSLATE *)&defaultTranslate;
    }
    v21 = 0;
    v22 = (_DWORD *)((char *)v6 + 84);
    do
    {
      *v22++ = v21++;
    }
    while ( v21 < 0x100 );
    v23 = (_DWORD *)v115;
    if ( !v115 )
    {
      *((_DWORD *)v6 + 1) |= 1u;
      goto LABEL_38;
    }
    v24 = *(_DWORD *)(v115 + 24);
    if ( (v24 & 0x8000) != 0 )
    {
      if ( (unsigned int)bEqualRGB_In_Palette(v115, v16) )
      {
        *((_DWORD *)v6 + 1) |= 1u;
        goto LABEL_38;
      }
      if ( v2 && (unsigned int)bEqualRGB_In_Palette(v25, v2) )
      {
        *((_DWORD *)v6 + 1) |= 1u;
        goto LABEL_38;
      }
      v20 = v105;
      v19 = v106;
    }
    if ( (v24 & 0x800) != 0 )
    {
      if ( v20 == v19 )
      {
        *((_DWORD *)v6 + 1) |= 1u;
        goto LABEL_38;
      }
      v84 = 0;
      if ( *(_DWORD *)(v16 + 28) )
      {
        do
        {
          v85 = v84++;
          *((_DWORD *)v6 + *((unsigned __int8 *)v19 + v85 + 4) + 21) = *((unsigned __int8 *)v20 + v85 + 4);
        }
        while ( v84 < *(_DWORD *)(v16 + 28) );
        v23 = (_DWORD *)v115;
      }
      v86 = v23[6];
      if ( (v86 & 0x1000) != 0 )
      {
        *((_DWORD *)v6 + 21) = 0;
        goto LABEL_177;
      }
      if ( (v86 & 0x10000) != 0 )
      {
        goto LABEL_38;
      }
      *((_DWORD *)v6 + 21) = 0;
      *((_DWORD *)v6 + 267) = 246;
      *((_DWORD *)v6 + 22) = 1;
      goto LABEL_176;
    }
    if ( (unsigned int)XEPALOBJ::bIsMonochrome((XEPALOBJ *)va1) )
    {
      v72 = 1024LL;
      goto LABEL_130;
    }
    if ( v23[7] != 256 )
    {
      memset_0((char *)v6 + 84, 0, 0x400uLL);
      v87 = v104;
      v23 = (_DWORD *)v115;
    }
    v88 = v87 - v6;
    v89 = (_DWORD *)((char *)v6 + 84);
    v90 = (_DWORD *)((char *)v6 + 1068);
    v91 = 10LL;
    v92 = v88 + 2652;
    v93 = v88 + 3596;
    while ( 1 )
    {
      *v89 = XEPALOBJ::ulDispatchGFPEFunction((__int64)va1, (unsigned int)v23[24], *(unsigned int *)((char *)v89 + v93));
      *v90 = XEPALOBJ::ulDispatchGFPEFunction(
               (__int64)va1,
               *(unsigned int *)(v115 + 96),
               *(unsigned int *)((char *)v90 + v92));
      ++v90;
      ++v89;
      if ( !--v91 )
      {
        break;
      }
      v23 = (_DWORD *)v115;
    }
    v9 = 0LL;
    v94 = m;
    v7 = v108;
    if ( (v122 & 0x2000) != 0 )
    {
      v95 = 0;
      if ( *(_DWORD *)(m + 28) )
      {
        do
        {
          v96 = v95;
          v97 = XEPALOBJ::ulDispatchGFPEFunction(
                  (__int64)va1,
                  *(unsigned int *)(v115 + 96),
                  *(unsigned int *)(*(_QWORD *)(v94 + 112) + 4LL * v95++));
          *((_DWORD *)v6 + v96 + 21) = v97;
        }
        while ( v95 < *(_DWORD *)(v94 + 28) );
      }
      *((_DWORD *)v6 + 19) |= 0x2000u;
    }
    else if ( v106 )
    {
      for ( j = 0; j < *(_DWORD *)(v107 + 28); *((_DWORD *)v6 + v100 + 21) = v99 )
      {
        v99 = XEPALOBJ::ulDispatchGFPEFunction(
                (__int64)va1,
                *(unsigned int *)(v115 + 96),
                *(unsigned int *)(*(_QWORD *)(v107 + 112) + 4LL * j));
        v100 = *((unsigned __int8 *)v106 + j++ + 4);
      }
    }
    goto LABEL_38;
  }
  v27 = v115;
  if ( (v26 & 0x8000) != 0 )
  {
    if ( !v115 )
    {
      goto LABEL_196;
    }
    v28 = *(_DWORD *)(v115 + 24);
    if ( (v28 & 0x8000) != 0 )
    {
      LODWORD(v50) = *(_DWORD *)(v115 + 28);
      if ( (_DWORD)v50 == 256 && *(_DWORD *)(v2 + 28) == 256 )
      {
        if ( (v28 & 0x100) == 0 )
        {
LABEL_79:
          LODWORD(v51) = *(_DWORD *)(v115 + 28);
          while ( 1 )
          {
            v52 = v51;
            v51 = (unsigned int)(v51 - 1);
            if ( !v52 )
            {
              goto LABEL_72;
            }
            if ( ((*(_DWORD *)(*(_QWORD *)(v115 + 112) + 4 * v51) ^ *(_DWORD *)(*(_QWORD *)(v2 + 112) + 4 * v51)) & 0xFFFFFF) != 0 )
            {
              goto LABEL_30;
            }
          }
        }
        v76 = *(_QWORD *)(v115 + 72);
        if ( v76 )
        {
          do
          {
            v77 = v50;
            v50 = (unsigned int)(v50 - 1);
            if ( !v77 )
            {
              goto LABEL_79;
            }
          }
          while ( *(unsigned __int8 *)(v50 + v76 + 4) == (_DWORD)v50 );
        }
      }
    }
LABEL_30:
    if ( !v115 || (*(_DWORD *)(v115 + 24) & 0x800) != 0 && v19 == v20 )
    {
LABEL_196:
      if ( (unsigned int)bEqualRGB_In_Palette(v2, v16) )
      {
LABEL_72:
        v48 = 0;
        v49 = (_DWORD *)((char *)v6 + 84);
        do
        {
          *v49++ = v48++;
        }
        while ( v48 < 0x100 );
        *((_DWORD *)v6 + 1) |= 1u;
        goto LABEL_38;
      }
      v19 = v106;
      v20 = v105;
    }
  }
  v29 = *(_DWORD *)(v2 + 24);
  if ( (v29 & 0x800) != 0 && !v27 )
  {
    v78 = 0;
    v79 = (_DWORD *)((char *)v6 + 84);
    do
    {
      *v79++ = v78++;
    }
    while ( v78 < 0x100 );
    for ( k = 0;
          k < *(_DWORD *)(v16 + 28);
          *((_DWORD *)v6 + *((unsigned __int8 *)v20 + v81 + 4) + 21) = *((unsigned __int8 *)v19 + v81 + 4) )
    {
      v81 = k++;
    }
    v82 = *(_DWORD *)(v2 + 24);
    if ( (v82 & 0x1000) != 0 )
    {
      *((_DWORD *)v6 + 21) = 0;
LABEL_177:
      *((_DWORD *)v6 + 276) = 255;
      goto LABEL_38;
    }
    if ( (v82 & 0x10000) != 0 )
    {
      goto LABEL_38;
    }
    *((_DWORD *)v6 + 21) = 0;
    *((_DWORD *)v6 + 267) = 246;
    *((_DWORD *)v6 + 22) = 1;
LABEL_176:
    *((_DWORD *)v6 + 268) = 247;
    *((_DWORD *)v6 + 23) = 2;
    *((_DWORD *)v6 + 269) = 248;
    *((_DWORD *)v6 + 24) = 3;
    *((_DWORD *)v6 + 270) = 249;
    *((_DWORD *)v6 + 25) = 4;
    *((_DWORD *)v6 + 271) = 250;
    *((_DWORD *)v6 + 26) = 5;
    *((_DWORD *)v6 + 272) = 251;
    *((_DWORD *)v6 + 27) = 6;
    *((_DWORD *)v6 + 273) = 252;
    *((_DWORD *)v6 + 28) = 7;
    *((_DWORD *)v6 + 274) = 253;
    *((_DWORD *)v6 + 29) = 8;
    *((_DWORD *)v6 + 275) = 254;
    *((_DWORD *)v6 + 30) = 9;
    goto LABEL_177;
  }
  if ( (v29 & 0x2000) != 0 )
  {
    if ( v27 && (*(_DWORD *)(v27 + 24) & 0x2000) != 0 )
    {
      *((_DWORD *)v6 + 21) = 0;
      *((_DWORD *)v6 + 22) = 1;
    }
    else
    {
      v67 = v119;
      if ( v15 )
      {
        v69 = v120;
        v70 = v120;
        *((_DWORD *)v6 + 21) = v119;
      }
      else
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v27, v16, (unsigned int)v119, 1LL);
        v69 = v120;
        *((_DWORD *)v6 + 21) = NearestIndexFromColorref;
        v70 = ulGetNearestIndexFromColorref(v115, v16, v69, 1LL);
      }
      *((_DWORD *)v6 + 22) = v70;
      *((_DWORD *)v6 + 19) |= 0x100u;
      *((_DWORD *)v6 + 7) = v67;
      *((_DWORD *)v6 + 8) = v69;
    }
  }
  else
  {
    v30 = v102;
    if ( v102 )
    {
      if ( v27 && (*(_DWORD *)(v27 + 24) & 0x2000) != 0 )
      {
        v72 = 4LL * v102;
LABEL_130:
        memset_0((char *)v6 + 84, 0, v72);
        v73 = v121;
        *((_DWORD *)v6 + (unsigned int)ulGetNearestIndexFromColorref(v2, v117, (unsigned int)v121, 1LL) + 21) = 1;
        *((_DWORD *)v6 + 1) |= 4u;
        *((_DWORD *)v6 + 6) = v73;
        goto LABEL_38;
      }
      if ( v15 )
      {
        v83 = 4LL * v102;
        do
        {
          v83 -= 4LL;
          *(_DWORD *)((char *)v6 + v83 + 84) = *(_DWORD *)(v83 + *(_QWORD *)(v2 + 112));
          --v30;
        }
        while ( v30 );
      }
      else
      {
        if ( !v101 || (v122 & 0x2000) != 0 )
        {
          v16 = v27;
          if ( (v122 & 0x2000) != 0 )
          {
            *((_DWORD *)v6 + 19) |= 0x2000u;
          }
        }
        for ( m = v16; ; v16 = m )
        {
          v103 = v30 - 1;
          v55 = v30 - 1;
          v56 = XEPALOBJ::ulDispatchGFPEFunction(
                  (__int64)va,
                  *(unsigned int *)(v16 + 96),
                  *(unsigned int *)(*(_QWORD *)(v2 + 112) + 4 * v55));
          v30 = v103;
          *((_DWORD *)v6 + v55 + 21) = v56;
          if ( !v103 )
          {
            break;
          }
        }
        if ( v101 && (v122 & 0x2000) == 0 )
        {
          v57 = v106;
          if ( v115 )
          {
            v57 = v105;
          }
          XLATE::vMapNewXlate(v6, v57);
        }
      }
    }
    else if ( v27 && (*(_DWORD *)(v27 + 24) & 0x2000) != 0 )
    {
      v71 = v121;
      *((_DWORD *)v6 + 21) = ulGetNearestIndexFromColorref(v2, v117, (unsigned int)v121, 1LL);
      *((_DWORD *)v6 + 1) |= 4u;
      *((_DWORD *)v6 + 6) = v71;
      *((_QWORD *)v6 + 2) = (char *)v6 + 84;
    }
  }
LABEL_38:
  if ( (*((_DWORD *)v6 + 1) & 9) == 0 )
  {
    v31 = *((_DWORD *)v6 + 3);
    v32 = *((_QWORD *)v6 + 5);
    if ( v31 )
    {
      if ( v32 )
      {
        v53 = *((_QWORD *)v6 + 6);
        if ( v53 )
        {
          if ( *(_DWORD *)(v32 + 28) != *(_DWORD *)(v53 + 28) )
          {
            goto LABEL_53;
          }
        }
      }
      for ( n = 0; n < v31; ++n )
      {
        if ( *(_DWORD *)(*((_QWORD *)v6 + 2) + 4LL * n) != n )
        {
          goto LABEL_53;
        }
      }
    }
    else
    {
      v33 = *((_QWORD *)v6 + 6);
      if ( !v32 || !v33 || *(_DWORD *)(v33 + 28) )
      {
        goto LABEL_53;
      }
      v34 = *(_DWORD *)(v32 + 24);
      v35 = 65280;
      v36 = 16711680;
      if ( (v34 & 2) != 0 )
      {
        v46 = *(int **)(v32 + 112);
        v38 = *v46;
        v37 = v46[1];
        v39 = v46[2];
      }
      else
      {
        v37 = 65280;
        if ( (v34 & 4) != 0 )
        {
          v38 = 255;
          v39 = 16711680;
        }
        else
        {
          v38 = 16711680;
          v39 = 255;
        }
      }
      v40 = *(_DWORD *)(v33 + 24);
      if ( (v40 & 2) != 0 )
      {
        v47 = *(int **)(v33 + 112);
        v41 = *v47;
        v35 = v47[1];
        v36 = v47[2];
      }
      else if ( (v40 & 4) != 0 )
      {
        v41 = 255;
      }
      else
      {
        v41 = 16711680;
        v36 = 255;
      }
      if ( v38 != v41 || v37 != v35 || v39 != v36 )
      {
        goto LABEL_53;
      }
    }
    *((_DWORD *)v6 + 1) |= 1u;
  }
LABEL_53:
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", v7);
    v42 = KeGetCurrentThread();
    v43 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v61 = PsGetCurrentProcess(),
          v62 = PsGetProcessSessionIdEx(v61),
          v63 = PsGetCurrentThreadProcess(),
          v62 == (unsigned int)PsGetProcessSessionIdEx(v63)) )
    {
      v44 = (__int64 *)PsGetThreadWin32Thread((__int64)v42);
      if ( v44 )
      {
        v43 = *v44;
      }
      if ( v43 )
      {
        v9 = v43 + 8;
      }
      if ( v9 )
      {
        if ( (*(_BYTE *)(v9 + 21))-- == 1 )
        {
          *(_QWORD *)v9 &= ~0x2000uLL;
        }
        if ( !*(_QWORD *)v9 )
        {
          GrepOnAllLocksReleased();
        }
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v7);
  }
  return v6;
}
