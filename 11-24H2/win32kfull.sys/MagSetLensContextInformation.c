/*
 * XREFs of MagSetLensContextInformation
 * Callers:
 *     NtUserMagSetContextInformation
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     _SetMagnificationInputTransform
 *     ChangeComposableCursor
 *     ChangeCursorSynchronization
 *     DwmAsyncMagnCreate
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopMonitorTransform
 *     DwmAsyncMagnSetDesktopSamplingMode
 *     DwmAsyncMagnSetDesktopTransform
 *     DwmAsyncMagnSetSamplingMode
 *     DwmAsyncMagnSetWindowColorTransform
 *     DwmAsyncMagnSetWindowFilterList
 *     DwmAsyncMagnSetWindowSharedTextures
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpFindThreadContext
 *     MagpMergeDesktopRenderEntry
 *     MagpRevokeInputTransfrom
 *     MagpSetInputTransformList
 *     memcmp
 *     memset_0
 */

__int64 __fastcall MagSetLensContextInformation(
        _QWORD *a1,
        __int64 a2,
        struct tagWND *a3,
        __int64 a4,
        unsigned int *Buf1,
        unsigned int a6)
{
  __int64 v6; // r15
  unsigned int v7; // edi
  __int64 v8; // rsi
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  __int64 v11; // r8
  int v12; // r9d
  struct _MAG_THREAD_CONTEXT *v13; // r13
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  struct _MAG_LENS_CONTEXT *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // r8
  int v22; // r9d
  struct _MAG_LENS_CONTEXT *v23; // rsi
  bool v24; // zf
  __int64 v25; // rdx
  __int64 v26; // rax
  struct _MAG_LENS_CONTEXT *v27; // rcx
  __int64 **v28; // rax
  __int64 v29; // rbx
  void *v30; // rax
  __int64 **v31; // rax
  __int64 v32; // rbx
  void *v33; // rax
  __int64 **v34; // rax
  __int64 v35; // rbx
  void *v36; // rax
  unsigned int v37; // eax
  _DWORD *v38; // rcx
  __int64 v39; // rdi
  __int64 **v40; // rax
  __int64 v41; // rbx
  void *v42; // rax
  unsigned int v43; // eax
  struct _MAG_LENS_CONTEXT *v45; // rax
  struct _MAG_LENS_CONTEXT *v46; // rbx
  double v47; // xmm0_8
  __int64 v48; // rdx
  __int64 v49; // rcx
  struct _MAG_LENS_CONTEXT *v50; // rax
  __int64 **v51; // rax
  int v52; // edi
  __int64 v53; // rbx
  int v54; // esi
  void *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  struct _MAG_LENS_CONTEXT *v58; // rcx
  __int64 **v59; // rax
  int v60; // edi
  __int64 v61; // rbx
  int v62; // esi
  void *v63; // rax
  __int64 **v64; // rax
  int v65; // edi
  __int64 v66; // rbx
  int v67; // esi
  void *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int128 v74; // xmm1
  struct _MAG_LENS_CONTEXT *v75; // rax
  struct _MAG_LENS_CONTEXT *v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rcx
  _DWORD *v79; // rdi
  __m128i v80; // xmm0
  INT v81; // eax
  __int64 UserSessionState; // rax
  __int64 v83; // rcx
  __int64 v84; // rax
  unsigned int v85; // ecx
  __int128 v86; // xmm0
  struct _MAG_LENS_CONTEXT *v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r12
  __int64 v90; // rcx
  _QWORD *v91; // rax
  int v92; // eax
  __int64 v93; // rdi
  __int64 **v94; // rax
  __int64 v95; // rbx
  void *v96; // rax
  void *v97; // rcx
  void *v98; // rcx
  __int64 v99; // rax
  __int64 **v100; // rax
  __int64 v101; // rbx
  void *v102; // rax
  __int64 v103; // rax
  __int64 **v104; // rax
  __int64 v105; // rbx
  void *v106; // rax
  int v107; // eax
  __int64 v108; // rdx
  __int64 v109; // rdi
  int v110; // esi
  __int64 **v111; // rax
  __int64 v112; // rbx
  void *v113; // rax
  int v114; // eax
  void *v115; // rcx
  char *v116; // r13
  __int64 *v117; // rax
  unsigned int v118; // esi
  char *v119; // rdx
  struct _MAG_LENS_CONTEXT *v120; // rbx
  __int64 v121; // r14
  __int64 v122; // r8
  _QWORD *v123; // rcx
  __int64 *v124; // rdi
  __int64 **v125; // rax
  __int64 v126; // r13
  __int64 v127; // rdi
  void *v128; // rax
  void *v129; // rcx
  int v130; // ecx
  unsigned int v131; // eax
  int v132; // ecx
  int v133; // r9d
  int v134; // r9d
  int v135; // r9d
  int v136; // r9d
  __int64 v137; // rdx
  __int64 v138; // r8
  unsigned int v139; // r9d
  __int64 v140; // r10
  __int64 v141; // rax
  unsigned int v142; // ecx
  double *v143; // rax
  unsigned int v144; // esi
  unsigned int v145; // ebx
  unsigned int v146; // r11d
  double *v147; // rcx
  double *v148; // r13
  __int64 **v149; // rax
  int v150; // esi
  __int64 v151; // rdi
  __int64 v152; // rbx
  int v153; // r14d
  void *v154; // rax
  struct _MAG_LENS_CONTEXT *v155; // rax
  __int64 v156; // rdx
  __int64 *v157; // r8
  struct _MAG_LENS_CONTEXT *v158; // rsi
  __int64 **v159; // rcx
  __int64 v160; // rbx
  void *v161; // rax
  int v162; // eax
  __int64 v163; // rdi
  __int64 **v164; // rax
  __int64 v165; // rbx
  void *v166; // rax
  int v167; // ebx
  struct _MAG_LENS_CONTEXT *v168; // rax
  struct _MAG_LENS_CONTEXT *v169; // rsi
  struct _MAG_LENS_CONTEXT *LensContext; // rbx
  __int64 v171; // r8
  __int64 v172; // rdx
  int v173; // ecx
  __int64 v174; // rax
  __int64 v175; // rcx
  __int64 *v176; // rdi
  __int64 **v177; // rax
  __int64 v178; // r14
  __int64 v179; // rdi
  void *v180; // rax
  void *v181; // rcx
  int v182; // edx
  unsigned int v183; // eax
  int v184; // edx
  unsigned int v185; // [rsp+30h] [rbp-50h]
  struct _MAG_LENS_CONTEXT *v186; // [rsp+38h] [rbp-48h]
  unsigned int v187; // [rsp+38h] [rbp-48h]
  __int64 v188; // [rsp+40h] [rbp-40h]
  struct _MAG_THREAD_CONTEXT *v189; // [rsp+50h] [rbp-30h] BYREF
  struct tagWND *v190; // [rsp+58h] [rbp-28h]
  __int64 v191; // [rsp+60h] [rbp-20h]

  v6 = 0LL;
  v7 = -1073741811;
  v8 = 0LL;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v189 = ThreadContext;
  v13 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  if ( v12 > 6 )
  {
    v133 = v12 - 7;
    if ( !v133 )
    {
      if ( *Buf1 > 6 )
      {
        return v7;
      }
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v7;
      }
      LensContext = MagpFindLensContext(ThreadContext, a3);
      if ( !LensContext )
      {
        return v7;
      }
      if ( (_DWORD)v171 )
      {
        v8 = Win32AllocPoolZInit(24 * v171, 1735226197LL);
        if ( !v8 )
        {
          return (unsigned int)-1073741801;
        }
      }
      v172 = 0LL;
      v173 = *Buf1;
      HIDWORD(v189) = Buf1[1];
      v190 = (struct tagWND *)*((_QWORD *)Buf1 + 1);
      LODWORD(v189) = v173;
      v191 = v8;
      if ( v173 )
      {
        do
        {
          v174 = (unsigned int)v172;
          v172 = (unsigned int)(v172 + 1);
          v175 = 3 * v174;
          *(_OWORD *)(v8 + 8 * v175) = *(_OWORD *)&Buf1[6 * v174 + 4];
          *(_QWORD *)(v8 + 8 * v175 + 16) = *(_QWORD *)&Buf1[6 * v174 + 8];
        }
        while ( (unsigned int)v172 < *Buf1 );
      }
      if ( (*((_DWORD *)LensContext + 4) & 0x20) != 0
        || ((v176 = (__int64 *)*((_QWORD *)LensContext + 3),
             v177 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL),
             v178 = **v177,
             v176)
          ? (v179 = *v176)
          : (v179 = 0LL),
            v180 = (void *)ReferenceDwmApiPort(*v177, v172),
            v7 = DwmAsyncMagnSetWindowSharedTextures(v180, v179, v178, (__int64)&v189),
            (v7 & 0x80000000) == 0) )
      {
        v181 = (void *)*((_QWORD *)LensContext + 32);
        if ( v181 )
        {
          Win32FreePool(v181);
          *((_QWORD *)LensContext + 32) = 0LL;
        }
        v182 = *((_DWORD *)LensContext + 4);
        *((_DWORD *)LensContext + 60) = *Buf1;
        *((_DWORD *)LensContext + 61) = Buf1[1];
        *((_DWORD *)LensContext + 62) = Buf1[2];
        *((_DWORD *)LensContext + 63) = Buf1[3];
        v183 = v182 & 0xFFFFFFEF;
        *((_QWORD *)LensContext + 32) = v8;
        v184 = v182 | 0x10;
        if ( !*Buf1 )
        {
          v184 = v183;
        }
        *((_DWORD *)LensContext + 4) = v184;
        return 0;
      }
      if ( !v8 )
      {
        return v7;
      }
      v115 = (void *)v8;
      goto LABEL_131;
    }
    v134 = v133 - 2;
    if ( !v134 )
    {
      v167 = *Buf1;
      if ( (*Buf1 & 0xFFFFFFFE) != 0 )
      {
        return v7;
      }
      if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v7;
      }
      v168 = MagpFindLensContext(ThreadContext, a3);
      v169 = v168;
      if ( !v168 )
      {
        return v7;
      }
      if ( ((*((_DWORD *)v168 + 4) >> 6) & 1) != (v167 & 1) )
      {
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          ChangeCursorSynchronization(v167 & 1);
        }
        else
        {
          ChangeComposableCursor(v167 & 1);
        }
        *((_DWORD *)v169 + 4) ^= ((unsigned __int8)*((_DWORD *)v169 + 4) ^ (unsigned __int8)((_BYTE)v167 << 6)) & 0x40;
      }
      return 0;
    }
    v135 = v134 - 1;
    if ( v135 )
    {
      v136 = v135 - 2;
      if ( !v136 )
      {
        if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v188 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( a3 == (struct tagWND *)-1LL )
          {
            if ( Buf1 )
            {
              if ( a6 >= 8 )
              {
                v187 = *Buf1;
                if ( a6 >= 40 * (unsigned __int64)*Buf1 + 8
                  && MagpFindLensContext(v13, (struct tagWND *)0xFFFFFFFFFFFFFFFFLL)
                  && v138 )
                {
                  v141 = *(_QWORD *)(v138 + 248);
                  if ( v141 && v141 != v140 || *(_QWORD *)(v138 + 232) )
                  {
                    return (unsigned int)-1073741790;
                  }
                  else
                  {
                    v7 = 0;
                    v142 = 0;
                    if ( v139 )
                    {
                      v143 = (double *)(Buf1 + 4);
                      while ( *((_QWORD *)v143 - 1) && *v143 == v143[1] )
                      {
                        ++v142;
                        v143 += 5;
                        if ( v142 >= v139 )
                        {
                          goto LABEL_160;
                        }
                      }
                      return (unsigned int)-1073741811;
                    }
                    else
                    {
LABEL_160:
                      v144 = *(_DWORD *)(v138 + 256);
                      v145 = v144;
                      v146 = 0;
                      if ( v139 )
                      {
                        v147 = (double *)(Buf1 + 4);
                        do
                        {
                          if ( *v147 != 1.0 || (int)v147[2] || (int)v147[3] )
                          {
                            v137 = 0LL;
                            if ( !v144 )
                            {
                              goto LABEL_169;
                            }
                            while ( *(_QWORD *)(v138 + 24 * ((unsigned int)v137 + 11LL)) != *((_QWORD *)v147 - 1) )
                            {
                              v137 = (unsigned int)(v137 + 1);
                              if ( (unsigned int)v137 >= v144 )
                              {
                                v137 = 0LL;
LABEL_169:
                                while ( (unsigned int)v137 < v146 )
                                {
                                  if ( (*(double *)&Buf1[10 * (unsigned int)v137 + 4] != 1.0
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v137 + 8]
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v137 + 10])
                                    && *(_QWORD *)&Buf1[10 * (unsigned int)v137 + 2] == *((_QWORD *)v147 - 1) )
                                  {
                                    goto LABEL_177;
                                  }
                                  v137 = (unsigned int)(v137 + 1);
                                }
                                ++v145;
                                break;
                              }
                            }
                          }
LABEL_177:
                          ++v146;
                          v147 += 5;
                        }
                        while ( v146 < v139 );
                      }
                      if ( v145 <= 0x40 )
                      {
                        v185 = 0;
                        if ( v139 )
                        {
                          v148 = (double *)(Buf1 + 8);
                          do
                          {
                            v149 = *(__int64 ***)(v138 + 8);
                            v150 = (int)v148[1];
                            v151 = *((_QWORD *)v148 - 3);
                            v152 = **v149;
                            v153 = (int)*v148;
                            v154 = (void *)ReferenceDwmApiPort(*v149, v137);
                            v7 = DwmAsyncMagnSetDesktopMonitorTransform(
                                   v154,
                                   v152,
                                   v151,
                                   (__int64 *)&Buf1[8 * v185 + 4 + 2 * v185],
                                   v153,
                                   v150);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v7 = MagpMergeDesktopRenderEntry(
                                   v188,
                                   *((_QWORD *)v148 - 3),
                                   *(v148 - 2),
                                   (int)*v148,
                                   (int)v148[1]);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v148 += 5;
                            v138 = v188;
                            ++v185;
                          }
                          while ( v185 < v187 );
                          v13 = v189;
                          v138 = v188;
                        }
                        if ( *(_DWORD *)(v138 + 256) )
                        {
                          v6 = *((_QWORD *)v13 + 2);
                        }
                        *(_QWORD *)(v138 + 248) = v6;
                      }
                      else
                      {
                        return (unsigned int)-1073741306;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return v7;
      }
      if ( v136 != 1 || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        return v7;
      }
      return (unsigned int)MagpSetInputTransformList((int *)Buf1);
    }
    if ( !a3 )
    {
      return v7;
    }
    v155 = MagpFindLensContext(ThreadContext, a3);
    v158 = v155;
    if ( !v155 )
    {
      return v7;
    }
    if ( a3 == (struct tagWND *)-1LL )
    {
      v159 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
      v160 = **v159;
      v161 = (void *)ReferenceDwmApiPort(v159, *v159);
      v162 = DwmAsyncMagnSetDesktopSamplingMode(v161, v160, (int *)Buf1);
    }
    else
    {
      if ( (*((_DWORD *)v155 + 4) & 0x20) != 0 )
      {
        goto LABEL_196;
      }
      v163 = *v157;
      v164 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
      v165 = **v164;
      v166 = (void *)ReferenceDwmApiPort(*v164, v156);
      v162 = DwmAsyncMagnSetSamplingMode(v166, v163, v165, (int *)Buf1);
    }
    v7 = v162;
    if ( v162 < 0 )
    {
      return v7;
    }
LABEL_196:
    *((_DWORD *)v158 + 66) = *Buf1;
    return 0;
  }
  if ( v12 == 6 )
  {
    v118 = *Buf1 + Buf1[1];
    if ( v118 > 0x19 )
    {
      return v7;
    }
    if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v7;
    }
    v120 = MagpFindLensContext(ThreadContext, a3);
    if ( !v120 )
    {
      return v7;
    }
    if ( v118 )
    {
      v121 = Win32AllocPoolZInit(8LL * v118, 1735226197LL);
      if ( !v121 )
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      v121 = 0LL;
    }
    v189 = *(struct _MAG_THREAD_CONTEXT **)Buf1;
    v190 = (struct tagWND *)v121;
    if ( v118 )
    {
      v122 = v118;
      v119 = (char *)Buf1 - v121;
      v123 = (_QWORD *)v121;
      do
      {
        *v123 = *(_QWORD *)((char *)v123 + (_QWORD)v119 + 8);
        ++v123;
        --v122;
      }
      while ( v122 );
    }
    if ( (*((_DWORD *)v120 + 4) & 0x20) != 0
      || ((v124 = (__int64 *)*((_QWORD *)v120 + 3),
           v125 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL),
           v126 = **v125,
           v124)
        ? (v127 = *v124)
        : (v127 = 0LL),
          v128 = (void *)ReferenceDwmApiPort(*v125, v119),
          v7 = DwmAsyncMagnSetWindowFilterList(v128, v127, v126, (int *)&v189),
          (v7 & 0x80000000) == 0) )
    {
      v129 = (void *)*((_QWORD *)v120 + 29);
      if ( v129 )
      {
        Win32FreePool(v129);
        *((_QWORD *)v120 + 29) = 0LL;
      }
      v130 = *((_DWORD *)v120 + 4);
      *((_DWORD *)v120 + 56) = *Buf1;
      *((_DWORD *)v120 + 57) = Buf1[1];
      v131 = v130 & 0xFFFFFFF7;
      *((_QWORD *)v120 + 29) = v121;
      v132 = v130 | 8;
      if ( !v118 )
      {
        v132 = v131;
      }
      *((_DWORD *)v120 + 4) = v132;
      return 0;
    }
    if ( !v121 )
    {
      return v7;
    }
    v115 = (void *)v121;
LABEL_131:
    Win32FreePool(v115);
    return v7;
  }
  if ( !v12 )
  {
    if ( !a3 || MagpFindLensContext(ThreadContext, a3) )
    {
      return v7;
    }
    v89 = Win32AllocPoolZInit(272LL, 1735226197LL);
    if ( v89 )
    {
      if ( a3 != (struct tagWND *)-1LL )
      {
        v109 = *(_QWORD *)a3;
        v110 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 288LL);
        v111 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
        v112 = **v111;
        v113 = (void *)ReferenceDwmApiPort(*v111, v108);
        v114 = DwmAsyncMagnCreate(v113, v109, v112, (v110 & 0xF) != 0);
        v7 = v114;
        if ( v114 != -1073741823 && v114 < 0 )
        {
          goto LABEL_107;
        }
      }
      memset_0((void *)(v89 + 16), 0, 0x100uLL);
      *(_QWORD *)(v89 + 40) = 0x3FF0000000000000LL;
      *(_QWORD *)(v89 + 48) = 0x3FF0000000000000LL;
      if ( a3 == (struct tagWND *)-1LL )
      {
        *(_QWORD *)(v89 + 24) = -1LL;
      }
      else
      {
        v189 = (struct _MAG_THREAD_CONTEXT *)(v89 + 24);
        v190 = a3;
        HMAssignmentLock((__int64)&v189, 0LL);
      }
      v116 = (char *)v13 + 40;
      *(_DWORD *)(v89 + 264) = 0;
      v117 = (__int64 *)*((_QWORD *)v116 + 1);
      if ( (char *)*v117 == v116 )
      {
        *(_QWORD *)v89 = v116;
        *(_QWORD *)(v89 + 8) = v117;
        *v117 = v89;
        *((_QWORD *)v116 + 1) = v89;
        return 0;
      }
      goto LABEL_112;
    }
    return (unsigned int)-1073741801;
  }
  v15 = v12 - 1;
  if ( !v15 )
  {
    MagpRevokeInputTransfrom();
    if ( !a3 )
    {
      return v7;
    }
    v87 = MagpFindLensContext(v13, a3);
    v89 = (__int64)v87;
    if ( !v87 )
    {
      return v7;
    }
    v90 = *(_QWORD *)v87;
    if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)v87 + 8LL) == v87 )
    {
      v91 = (_QWORD *)*((_QWORD *)v87 + 1);
      if ( *v91 == v89 )
      {
        *v91 = v90;
        *(_QWORD *)(v90 + 8) = v91;
        if ( a3 == (struct tagWND *)-1LL )
        {
          v99 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( *(_QWORD *)(v99 + 240) == v89 )
          {
            v100 = *(__int64 ***)(v99 + 8);
            v101 = **v100;
            v102 = (void *)ReferenceDwmApiPort(*v100, v88);
            v7 = DwmAsyncMagnSetDesktopColorTransform(v102, v101, &xmmword_14037AFD0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 240LL) = 0LL;
          }
          else
          {
            v7 = 0;
          }
          v103 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( *(_QWORD *)(v103 + 232) == v89 )
          {
            v104 = *(__int64 ***)(v103 + 8);
            v105 = **v104;
            v106 = (void *)ReferenceDwmApiPort(*v104, v88);
            v107 = DwmAsyncMagnSetDesktopTransform(v106, v105, (__int64 *)&unk_14037AFC0, 0, 0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 232LL) = 0LL;
          }
          else
          {
            v107 = 0;
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_107;
          }
          if ( v107 < 0 )
          {
            v7 = v107;
            goto LABEL_107;
          }
        }
        else
        {
          v92 = *(_DWORD *)(v89 + 16);
          if ( (v92 & 0x40) != 0 )
          {
            if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
            {
              ChangeCursorSynchronization(0LL);
            }
            else
            {
              ChangeComposableCursor(0LL);
            }
            *(_DWORD *)(v89 + 16) &= ~0x40u;
            v92 = *(_DWORD *)(v89 + 16);
          }
          if ( (v92 & 0x20) != 0 )
          {
            v7 = 0;
          }
          else
          {
            v93 = *(_QWORD *)a3;
            v94 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
            v95 = **v94;
            v96 = (void *)ReferenceDwmApiPort(*v94, v88);
            v7 = DwmAsyncMagnDestroy(v96, v93, v95);
          }
          HMAssignmentUnlock(v89 + 24);
          v97 = *(void **)(v89 + 232);
          if ( v97 )
          {
            Win32FreePool(v97);
          }
          v98 = *(void **)(v89 + 256);
          if ( v98 )
          {
            Win32FreePool(v98);
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_107;
          }
        }
        v7 = 0;
LABEL_107:
        v115 = (void *)v89;
        goto LABEL_131;
      }
    }
LABEL_112:
    __fastfail(3u);
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v7;
    }
    v75 = MagpFindLensContext(ThreadContext, a3);
    v76 = v75;
    if ( !v75 )
    {
      return v7;
    }
    v77 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v75 + 3) + 40LL) + 288LL);
    if ( (v77 & 0xF) != 0 || (v78 = *(_QWORD *)(W32GetUserSessionState(v77) + 21056), *(_WORD *)(v78 + 6998) <= 0x60u) )
    {
      v85 = *Buf1;
      v79 = (_DWORD *)((char *)v76 + 16);
      if ( (*((_DWORD *)v76 + 4) & 2) == 0 )
      {
        *((_DWORD *)v76 + 8) = -v85;
        v81 = Buf1[1];
        goto LABEL_70;
      }
      v80 = _mm_cvtsi32_si128(v85);
    }
    else
    {
      v79 = (_DWORD *)((char *)v76 + 16);
      if ( (*((_DWORD *)v76 + 4) & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v78);
        *((_DWORD *)v76 + 8) = -EngMulDiv(
                                  *Buf1,
                                  *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                                  96);
        v84 = W32GetUserSessionState(v83);
        v81 = EngMulDiv(Buf1[1], *(unsigned __int16 *)(*(_QWORD *)(v84 + 21056) + 6998LL), 96);
        goto LABEL_70;
      }
      v80 = _mm_cvtsi32_si128(*Buf1);
    }
    *((_DWORD *)v76 + 8) = -(int)(_mm_cvtepi32_pd(v80).m128d_f64[0] * *((double *)v76 + 11));
    v81 = (int)((double)(int)Buf1[1] * *((double *)v76 + 12));
LABEL_70:
    *((_DWORD *)v76 + 9) = -v81;
    v86 = *(_OWORD *)Buf1;
    *v79 |= 1u;
    *(_OWORD *)((char *)v76 + 72) = v86;
    return 0;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !a3 )
    {
      return v7;
    }
    v45 = MagpFindLensContext(ThreadContext, a3);
    v186 = v45;
    v46 = v45;
    if ( !v45 )
    {
      return v7;
    }
    v47 = *(double *)Buf1;
    if ( a3 != (struct tagWND *)-1LL )
    {
      *((double *)v45 + 5) = v47;
      *((_QWORD *)v45 + 6) = *((_QWORD *)Buf1 + 1);
      *((_QWORD *)v45 + 7) = *((_QWORD *)Buf1 + 2);
      *((_QWORD *)v45 + 8) = *((_QWORD *)Buf1 + 3);
      v69 = *(_QWORD *)(*((_QWORD *)v45 + 3) + 40LL);
      if ( (*(_DWORD *)(v69 + 288) & 0xF) == 0 )
      {
        v70 = *(_QWORD *)(W32GetUserSessionState(v69) + 21056);
        if ( *(_WORD *)(v70 + 6998) > 0x60u )
        {
          v71 = *(_QWORD *)(W32GetUserSessionState(v70) + 21056);
          *((double *)v46 + 7) = (double)*(unsigned __int16 *)(v71 + 6998) * *((double *)v46 + 7) / 96.0;
          v72 = *(_QWORD *)(W32GetUserSessionState(v71) + 21056);
          *((double *)v46 + 8) = (double)*(unsigned __int16 *)(v72 + 6998) * *((double *)v46 + 8) / 96.0;
          v73 = *(_QWORD *)(W32GetUserSessionState(v72) + 21056);
          *((double *)v46 + 5) = *(double *)Buf1 * 96.0 / (double)*(unsigned __int16 *)(v73 + 6998);
          *((double *)v46 + 6) = *((double *)Buf1 + 1)
                               * 96.0
                               / (double)*(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v73) + 21056) + 6998LL);
        }
      }
      goto LABEL_58;
    }
    if ( v47 != *((double *)Buf1 + 1) )
    {
      return v7;
    }
    if ( !memcmp(Buf1, &xmmword_140376C98, 0x20uLL) )
    {
      v49 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
      v50 = *(struct _MAG_LENS_CONTEXT **)(v49 + 232);
      if ( !v50 )
      {
        v7 = 0;
        goto LABEL_53;
      }
      if ( v46 != v50 )
      {
        return v7;
      }
      v51 = *(__int64 ***)(v49 + 8);
      v52 = (int)*((double *)Buf1 + 3);
      v53 = **v51;
      v54 = (int)*((double *)Buf1 + 2);
      v55 = (void *)ReferenceDwmApiPort(*v51, v48);
      v7 = DwmAsyncMagnSetDesktopTransform(v55, v53, (__int64 *)Buf1, v54, v52);
      if ( (v7 & 0x80000000) != 0 )
      {
        return v7;
      }
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 232LL) = 0LL;
    }
    else
    {
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        LOBYTE(v8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 256LL) != 0;
      }
      v57 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
      v58 = *(struct _MAG_LENS_CONTEXT **)(v57 + 232);
      if ( !v58 )
      {
        if ( (_BYTE)v8 )
        {
          return v7;
        }
        v59 = *(__int64 ***)(v57 + 8);
        v60 = (int)*((double *)Buf1 + 3);
        v61 = **v59;
        v62 = (int)*((double *)Buf1 + 2);
        v63 = (void *)ReferenceDwmApiPort(*v59, v56);
        v7 = DwmAsyncMagnSetDesktopTransform(v63, v61, (__int64 *)Buf1, v62, v60);
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
        v46 = v186;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 232LL) = v186;
LABEL_53:
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
LABEL_58:
        *(_OWORD *)((char *)v46 + 88) = *(_OWORD *)Buf1;
        v74 = *((_OWORD *)Buf1 + 1);
        *((_DWORD *)v46 + 4) |= 2u;
        *(_OWORD *)((char *)v46 + 104) = v74;
        return 0;
      }
      if ( v46 != v58 )
      {
        return v7;
      }
      v64 = *(__int64 ***)(v57 + 8);
      v65 = (int)*((double *)Buf1 + 3);
      v66 = **v64;
      v67 = (int)*((double *)Buf1 + 2);
      v68 = (void *)ReferenceDwmApiPort(*v64, v56);
      v7 = DwmAsyncMagnSetDesktopTransform(v68, v66, (__int64 *)Buf1, v67, v65);
    }
    v46 = v186;
    goto LABEL_53;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( Buf1[8] != 3 )
    {
      return (unsigned int)SetMagnificationInputTransform((const struct tagRECT *)Buf1) == 0 ? 0xC0000001 : 0;
    }
    return (unsigned int)MagpRevokeInputTransfrom();
  }
  if ( v18 != 1 )
  {
    return v7;
  }
  if ( !a3 )
  {
    return v7;
  }
  v19 = MagpFindLensContext(ThreadContext, a3);
  v23 = v19;
  if ( !v19 )
  {
    return v7;
  }
  if ( a3 != (struct tagWND *)-1LL )
  {
    v38 = (_DWORD *)((char *)v19 + 16);
    if ( (*((_DWORD *)v19 + 4) & 0x20) != 0 )
    {
LABEL_29:
      *(_OWORD *)((char *)v23 + 120) = *(_OWORD *)Buf1;
      *(_OWORD *)((char *)v23 + 136) = *((_OWORD *)Buf1 + 1);
      *(_OWORD *)((char *)v23 + 152) = *((_OWORD *)Buf1 + 2);
      *(_OWORD *)((char *)v23 + 168) = *((_OWORD *)Buf1 + 3);
      *(_OWORD *)((char *)v23 + 184) = *((_OWORD *)Buf1 + 4);
      *(_OWORD *)((char *)v23 + 200) = *((_OWORD *)Buf1 + 5);
      v43 = Buf1[24];
      *v38 |= 4u;
      *((_DWORD *)v23 + 54) = v43;
      return 0;
    }
    v39 = *v21;
    v40 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
    v41 = **v40;
    v42 = (void *)ReferenceDwmApiPort(*v40, v20);
    v37 = DwmAsyncMagnSetWindowColorTransform(v42, v39, v41, (__int128 *)Buf1);
LABEL_27:
    v7 = v37;
    goto LABEL_28;
  }
  v24 = memcmp(Buf1, &xmmword_14037AFD0, (unsigned int)(v22 + 99)) != 0;
  v26 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
  v27 = *(struct _MAG_LENS_CONTEXT **)(v26 + 240);
  if ( v24 )
  {
    if ( !v27 )
    {
      v31 = *(__int64 ***)(v26 + 8);
      v32 = **v31;
      v33 = (void *)ReferenceDwmApiPort(*v31, v25);
      v7 = DwmAsyncMagnSetDesktopColorTransform(v33, v32, (__int128 *)Buf1);
      if ( (v7 & 0x80000000) != 0 )
      {
        return v7;
      }
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 240LL) = v23;
      goto LABEL_28;
    }
    if ( v27 != v23 )
    {
      return v7;
    }
    v34 = *(__int64 ***)(v26 + 8);
    v35 = **v34;
    v36 = (void *)ReferenceDwmApiPort(*v34, v25);
    v37 = DwmAsyncMagnSetDesktopColorTransform(v36, v35, (__int128 *)Buf1);
    goto LABEL_27;
  }
  if ( v27 )
  {
    if ( v27 != v23 )
    {
      return v7;
    }
    v28 = *(__int64 ***)(v26 + 8);
    v29 = **v28;
    v30 = (void *)ReferenceDwmApiPort(*v28, v25);
    v7 = DwmAsyncMagnSetDesktopColorTransform(v30, v29, (__int128 *)Buf1);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
    *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 240LL) = 0LL;
  }
  else
  {
    v7 = 0;
  }
LABEL_28:
  v38 = (_DWORD *)((char *)v23 + 16);
  if ( (v7 & 0x80000000) == 0 )
  {
    goto LABEL_29;
  }
  return v7;
}
