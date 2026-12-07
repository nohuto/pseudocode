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
  __int64 v46; // rdx
  struct _MAG_LENS_CONTEXT *v47; // rbx
  double v48; // xmm0_8
  __int64 v49; // rdx
  __int64 v50; // rcx
  struct _MAG_LENS_CONTEXT *v51; // rax
  __int64 **v52; // rax
  int v53; // edi
  __int64 v54; // rbx
  int v55; // esi
  void *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  struct _MAG_LENS_CONTEXT *v59; // rcx
  __int64 **v60; // rax
  int v61; // edi
  __int64 v62; // rbx
  int v63; // esi
  void *v64; // rax
  __int64 **v65; // rax
  int v66; // edi
  __int64 v67; // rbx
  int v68; // esi
  void *v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int128 v79; // xmm1
  struct _MAG_LENS_CONTEXT *v80; // rax
  struct _MAG_LENS_CONTEXT *v81; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  _DWORD *v86; // rdi
  __m128i v87; // xmm0
  INT v88; // eax
  __int64 UserSessionState; // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rax
  unsigned int v93; // ecx
  __int128 v94; // xmm0
  struct _MAG_LENS_CONTEXT *v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r12
  __int64 v98; // rcx
  _QWORD *v99; // rax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // rdi
  __int64 **v103; // rax
  __int64 v104; // rbx
  void *v105; // rax
  void *v106; // rcx
  void *v107; // rcx
  __int64 v108; // rax
  __int64 **v109; // rax
  __int64 v110; // rbx
  void *v111; // rax
  __int64 v112; // rax
  __int64 **v113; // rax
  __int64 v114; // rbx
  void *v115; // rax
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rdi
  int v119; // esi
  __int64 **v120; // rax
  __int64 v121; // rbx
  void *v122; // rax
  int v123; // eax
  void *v124; // rcx
  char *v125; // r13
  __int64 *v126; // rax
  unsigned int v127; // esi
  char *v128; // rdx
  struct _MAG_LENS_CONTEXT *v129; // rbx
  __int64 v130; // r14
  __int64 v131; // r8
  _QWORD *v132; // rcx
  __int64 *v133; // rdi
  __int64 **v134; // rax
  __int64 v135; // r13
  __int64 v136; // rdi
  void *v137; // rax
  void *v138; // rcx
  int v139; // ecx
  unsigned int v140; // eax
  int v141; // ecx
  int v142; // r9d
  int v143; // r9d
  int v144; // r9d
  int v145; // r9d
  __int64 v146; // rdx
  __int64 v147; // r8
  unsigned int v148; // r9d
  __int64 v149; // r10
  __int64 v150; // rax
  unsigned int v151; // ecx
  double *v152; // rax
  unsigned int v153; // esi
  unsigned int v154; // ebx
  unsigned int v155; // r11d
  double *v156; // rcx
  double *v157; // r13
  __int64 **v158; // rax
  int v159; // esi
  __int64 v160; // rdi
  __int64 v161; // rbx
  int v162; // r14d
  void *v163; // rax
  struct _MAG_LENS_CONTEXT *v164; // rax
  __int64 v165; // rdx
  __int64 *v166; // r8
  struct _MAG_LENS_CONTEXT *v167; // rsi
  __int64 **v168; // rcx
  __int64 v169; // rbx
  void *v170; // rax
  int v171; // eax
  __int64 v172; // rdi
  __int64 **v173; // rax
  __int64 v174; // rbx
  void *v175; // rax
  int v176; // ebx
  struct _MAG_LENS_CONTEXT *v177; // rax
  struct _MAG_LENS_CONTEXT *v178; // rsi
  __int64 v179; // rdx
  struct _MAG_LENS_CONTEXT *LensContext; // rbx
  __int64 v181; // r8
  __int64 v182; // rdx
  int v183; // ecx
  __int64 v184; // rax
  __int64 v185; // rcx
  __int64 *v186; // rdi
  __int64 **v187; // rax
  __int64 v188; // r14
  __int64 v189; // rdi
  void *v190; // rax
  void *v191; // rcx
  int v192; // edx
  unsigned int v193; // eax
  int v194; // edx
  unsigned int v195; // [rsp+30h] [rbp-50h]
  struct _MAG_LENS_CONTEXT *v196; // [rsp+38h] [rbp-48h]
  unsigned int v197; // [rsp+38h] [rbp-48h]
  __int64 v198; // [rsp+40h] [rbp-40h]
  struct _MAG_THREAD_CONTEXT *v199; // [rsp+50h] [rbp-30h] BYREF
  struct tagWND *v200; // [rsp+58h] [rbp-28h]
  __int64 v201; // [rsp+60h] [rbp-20h]

  v6 = 0LL;
  v7 = -1073741811;
  v8 = 0LL;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v199 = ThreadContext;
  v13 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  if ( v12 > 6 )
  {
    v142 = v12 - 7;
    if ( !v142 )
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
      if ( (_DWORD)v181 )
      {
        v8 = Win32AllocPoolZInit(24 * v181, 1735226197LL);
        if ( !v8 )
        {
          return (unsigned int)-1073741801;
        }
      }
      v182 = 0LL;
      v183 = *Buf1;
      HIDWORD(v199) = Buf1[1];
      v200 = (struct tagWND *)*((_QWORD *)Buf1 + 1);
      LODWORD(v199) = v183;
      v201 = v8;
      if ( v183 )
      {
        do
        {
          v184 = (unsigned int)v182;
          v182 = (unsigned int)(v182 + 1);
          v185 = 3 * v184;
          *(_OWORD *)(v8 + 8 * v185) = *(_OWORD *)&Buf1[6 * v184 + 4];
          *(_QWORD *)(v8 + 8 * v185 + 16) = *(_QWORD *)&Buf1[6 * v184 + 8];
        }
        while ( (unsigned int)v182 < *Buf1 );
      }
      if ( (*((_DWORD *)LensContext + 4) & 0x20) != 0
        || ((v186 = (__int64 *)*((_QWORD *)LensContext + 3),
             v187 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL),
             v188 = **v187,
             v186)
          ? (v189 = *v186)
          : (v189 = 0LL),
            v190 = (void *)ReferenceDwmApiPort(*v187, v182),
            v7 = DwmAsyncMagnSetWindowSharedTextures(v190, v189, v188, (__int64)&v199),
            (v7 & 0x80000000) == 0) )
      {
        v191 = (void *)*((_QWORD *)LensContext + 32);
        if ( v191 )
        {
          Win32FreePool(v191);
          *((_QWORD *)LensContext + 32) = 0LL;
        }
        v192 = *((_DWORD *)LensContext + 4);
        *((_DWORD *)LensContext + 60) = *Buf1;
        *((_DWORD *)LensContext + 61) = Buf1[1];
        *((_DWORD *)LensContext + 62) = Buf1[2];
        *((_DWORD *)LensContext + 63) = Buf1[3];
        v193 = v192 & 0xFFFFFFEF;
        *((_QWORD *)LensContext + 32) = v8;
        v194 = v192 | 0x10;
        if ( !*Buf1 )
        {
          v194 = v193;
        }
        *((_DWORD *)LensContext + 4) = v194;
        return 0;
      }
      if ( !v8 )
      {
        return v7;
      }
      v124 = (void *)v8;
      goto LABEL_131;
    }
    v143 = v142 - 2;
    if ( !v143 )
    {
      v176 = *Buf1;
      if ( (*Buf1 & 0xFFFFFFFE) != 0 )
      {
        return v7;
      }
      if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v7;
      }
      v177 = MagpFindLensContext(ThreadContext, a3);
      v178 = v177;
      if ( !v177 )
      {
        return v7;
      }
      if ( ((*((_DWORD *)v177 + 4) >> 6) & 1) != (v176 & 1) )
      {
        if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          ChangeCursorSynchronization(v176 & 1, v179);
        }
        else
        {
          ChangeComposableCursor(v176 & 1, v179);
        }
        *((_DWORD *)v178 + 4) ^= ((unsigned __int8)*((_DWORD *)v178 + 4) ^ (unsigned __int8)((_BYTE)v176 << 6)) & 0x40;
      }
      return 0;
    }
    v144 = v143 - 1;
    if ( v144 )
    {
      v145 = v144 - 2;
      if ( !v145 )
      {
        if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
        {
          v198 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( a3 == (struct tagWND *)-1LL )
          {
            if ( Buf1 )
            {
              if ( a6 >= 8 )
              {
                v197 = *Buf1;
                if ( a6 >= 40 * (unsigned __int64)*Buf1 + 8
                  && MagpFindLensContext(v13, (struct tagWND *)0xFFFFFFFFFFFFFFFFLL)
                  && v147 )
                {
                  v150 = *(_QWORD *)(v147 + 248);
                  if ( v150 && v150 != v149 || *(_QWORD *)(v147 + 232) )
                  {
                    return (unsigned int)-1073741790;
                  }
                  else
                  {
                    v7 = 0;
                    v151 = 0;
                    if ( v148 )
                    {
                      v152 = (double *)(Buf1 + 4);
                      while ( *((_QWORD *)v152 - 1) && *v152 == v152[1] )
                      {
                        ++v151;
                        v152 += 5;
                        if ( v151 >= v148 )
                        {
                          goto LABEL_160;
                        }
                      }
                      return (unsigned int)-1073741811;
                    }
                    else
                    {
LABEL_160:
                      v153 = *(_DWORD *)(v147 + 256);
                      v154 = v153;
                      v155 = 0;
                      if ( v148 )
                      {
                        v156 = (double *)(Buf1 + 4);
                        do
                        {
                          if ( *v156 != 1.0 || (int)v156[2] || (int)v156[3] )
                          {
                            v146 = 0LL;
                            if ( !v153 )
                            {
                              goto LABEL_169;
                            }
                            while ( *(_QWORD *)(v147 + 24 * ((unsigned int)v146 + 11LL)) != *((_QWORD *)v156 - 1) )
                            {
                              v146 = (unsigned int)(v146 + 1);
                              if ( (unsigned int)v146 >= v153 )
                              {
                                v146 = 0LL;
LABEL_169:
                                while ( (unsigned int)v146 < v155 )
                                {
                                  if ( (*(double *)&Buf1[10 * (unsigned int)v146 + 4] != 1.0
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v146 + 8]
                                     || (int)*(double *)&Buf1[10 * (unsigned int)v146 + 10])
                                    && *(_QWORD *)&Buf1[10 * (unsigned int)v146 + 2] == *((_QWORD *)v156 - 1) )
                                  {
                                    goto LABEL_177;
                                  }
                                  v146 = (unsigned int)(v146 + 1);
                                }
                                ++v154;
                                break;
                              }
                            }
                          }
LABEL_177:
                          ++v155;
                          v156 += 5;
                        }
                        while ( v155 < v148 );
                      }
                      if ( v154 <= 0x40 )
                      {
                        v195 = 0;
                        if ( v148 )
                        {
                          v157 = (double *)(Buf1 + 8);
                          do
                          {
                            v158 = *(__int64 ***)(v147 + 8);
                            v159 = (int)v157[1];
                            v160 = *((_QWORD *)v157 - 3);
                            v161 = **v158;
                            v162 = (int)*v157;
                            v163 = (void *)ReferenceDwmApiPort(*v158, v146);
                            v7 = DwmAsyncMagnSetDesktopMonitorTransform(
                                   v163,
                                   v161,
                                   v160,
                                   (__int64 *)&Buf1[8 * v195 + 4 + 2 * v195],
                                   v162,
                                   v159);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v7 = MagpMergeDesktopRenderEntry(
                                   v198,
                                   *((_QWORD *)v157 - 3),
                                   *(v157 - 2),
                                   (int)*v157,
                                   (int)v157[1]);
                            if ( (v7 & 0x80000000) != 0 )
                            {
                              break;
                            }
                            v157 += 5;
                            v147 = v198;
                            ++v195;
                          }
                          while ( v195 < v197 );
                          v13 = v199;
                          v147 = v198;
                        }
                        if ( *(_DWORD *)(v147 + 256) )
                        {
                          v6 = *((_QWORD *)v13 + 2);
                        }
                        *(_QWORD *)(v147 + 248) = v6;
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
      if ( v145 != 1 || !(unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        return v7;
      }
      return (unsigned int)MagpSetInputTransformList((int *)Buf1);
    }
    if ( !a3 )
    {
      return v7;
    }
    v164 = MagpFindLensContext(ThreadContext, a3);
    v167 = v164;
    if ( !v164 )
    {
      return v7;
    }
    if ( a3 == (struct tagWND *)-1LL )
    {
      v168 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
      v169 = **v168;
      v170 = (void *)ReferenceDwmApiPort(v168, *v168);
      v171 = DwmAsyncMagnSetDesktopSamplingMode(v170, v169, (int *)Buf1);
    }
    else
    {
      if ( (*((_DWORD *)v164 + 4) & 0x20) != 0 )
      {
        goto LABEL_196;
      }
      v172 = *v166;
      v173 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
      v174 = **v173;
      v175 = (void *)ReferenceDwmApiPort(*v173, v165);
      v171 = DwmAsyncMagnSetSamplingMode(v175, v172, v174, (int *)Buf1);
    }
    v7 = v171;
    if ( v171 < 0 )
    {
      return v7;
    }
LABEL_196:
    *((_DWORD *)v167 + 66) = *Buf1;
    return 0;
  }
  if ( v12 == 6 )
  {
    v127 = *Buf1 + Buf1[1];
    if ( v127 > 0x19 )
    {
      return v7;
    }
    if ( (unsigned __int64)(v11 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v7;
    }
    v129 = MagpFindLensContext(ThreadContext, a3);
    if ( !v129 )
    {
      return v7;
    }
    if ( v127 )
    {
      v130 = Win32AllocPoolZInit(8LL * v127, 1735226197LL);
      if ( !v130 )
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      v130 = 0LL;
    }
    v199 = *(struct _MAG_THREAD_CONTEXT **)Buf1;
    v200 = (struct tagWND *)v130;
    if ( v127 )
    {
      v131 = v127;
      v128 = (char *)Buf1 - v130;
      v132 = (_QWORD *)v130;
      do
      {
        *v132 = *(_QWORD *)((char *)v132 + (_QWORD)v128 + 8);
        ++v132;
        --v131;
      }
      while ( v131 );
    }
    if ( (*((_DWORD *)v129 + 4) & 0x20) != 0
      || ((v133 = (__int64 *)*((_QWORD *)v129 + 3),
           v134 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL),
           v135 = **v134,
           v133)
        ? (v136 = *v133)
        : (v136 = 0LL),
          v137 = (void *)ReferenceDwmApiPort(*v134, v128),
          v7 = DwmAsyncMagnSetWindowFilterList(v137, v136, v135, (int *)&v199),
          (v7 & 0x80000000) == 0) )
    {
      v138 = (void *)*((_QWORD *)v129 + 29);
      if ( v138 )
      {
        Win32FreePool(v138);
        *((_QWORD *)v129 + 29) = 0LL;
      }
      v139 = *((_DWORD *)v129 + 4);
      *((_DWORD *)v129 + 56) = *Buf1;
      *((_DWORD *)v129 + 57) = Buf1[1];
      v140 = v139 & 0xFFFFFFF7;
      *((_QWORD *)v129 + 29) = v130;
      v141 = v139 | 8;
      if ( !v127 )
      {
        v141 = v140;
      }
      *((_DWORD *)v129 + 4) = v141;
      return 0;
    }
    if ( !v130 )
    {
      return v7;
    }
    v124 = (void *)v130;
LABEL_131:
    Win32FreePool(v124);
    return v7;
  }
  if ( !v12 )
  {
    if ( !a3 || MagpFindLensContext(ThreadContext, a3) )
    {
      return v7;
    }
    v97 = Win32AllocPoolZInit(272LL, 1735226197LL);
    if ( v97 )
    {
      if ( a3 != (struct tagWND *)-1LL )
      {
        v118 = *(_QWORD *)a3;
        v119 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 288LL);
        v120 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
        v121 = **v120;
        v122 = (void *)ReferenceDwmApiPort(*v120, v117);
        v123 = DwmAsyncMagnCreate(v122, v118, v121, (v119 & 0xF) != 0);
        v7 = v123;
        if ( v123 != -1073741823 && v123 < 0 )
        {
          goto LABEL_107;
        }
      }
      memset_0((void *)(v97 + 16), 0, 0x100uLL);
      *(_QWORD *)(v97 + 40) = 0x3FF0000000000000LL;
      *(_QWORD *)(v97 + 48) = 0x3FF0000000000000LL;
      if ( a3 == (struct tagWND *)-1LL )
      {
        *(_QWORD *)(v97 + 24) = -1LL;
      }
      else
      {
        v199 = (struct _MAG_THREAD_CONTEXT *)(v97 + 24);
        v200 = a3;
        HMAssignmentLock((__int64)&v199, 0LL);
      }
      v125 = (char *)v13 + 40;
      *(_DWORD *)(v97 + 264) = 0;
      v126 = (__int64 *)*((_QWORD *)v125 + 1);
      if ( (char *)*v126 == v125 )
      {
        *(_QWORD *)v97 = v125;
        *(_QWORD *)(v97 + 8) = v126;
        *v126 = v97;
        *((_QWORD *)v125 + 1) = v97;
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
    v95 = MagpFindLensContext(v13, a3);
    v97 = (__int64)v95;
    if ( !v95 )
    {
      return v7;
    }
    v98 = *(_QWORD *)v95;
    if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)v95 + 8LL) == v95 )
    {
      v99 = (_QWORD *)*((_QWORD *)v95 + 1);
      if ( *v99 == v97 )
      {
        *v99 = v98;
        *(_QWORD *)(v98 + 8) = v99;
        if ( a3 == (struct tagWND *)-1LL )
        {
          v108 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( *(_QWORD *)(v108 + 240) == v97 )
          {
            v109 = *(__int64 ***)(v108 + 8);
            v110 = **v109;
            v111 = (void *)ReferenceDwmApiPort(*v109, v96);
            v7 = DwmAsyncMagnSetDesktopColorTransform(v111, v110, &xmmword_14037BF90);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 240LL) = 0LL;
          }
          else
          {
            v7 = 0;
          }
          v112 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
          if ( *(_QWORD *)(v112 + 232) == v97 )
          {
            v113 = *(__int64 ***)(v112 + 8);
            v114 = **v113;
            v115 = (void *)ReferenceDwmApiPort(*v113, v96);
            v116 = DwmAsyncMagnSetDesktopTransform(v115, v114, (__int64 *)&unk_14037BF80, 0, 0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 232LL) = 0LL;
          }
          else
          {
            v116 = 0;
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_107;
          }
          if ( v116 < 0 )
          {
            v7 = v116;
            goto LABEL_107;
          }
        }
        else
        {
          v100 = *(_DWORD *)(v97 + 16);
          if ( (v100 & 0x40) != 0 )
          {
            if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
            {
              ChangeCursorSynchronization(0LL, v101);
            }
            else
            {
              ChangeComposableCursor(0LL, v101);
            }
            *(_DWORD *)(v97 + 16) &= ~0x40u;
            v100 = *(_DWORD *)(v97 + 16);
          }
          if ( (v100 & 0x20) != 0 )
          {
            v7 = 0;
          }
          else
          {
            v102 = *(_QWORD *)a3;
            v103 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 8LL);
            v104 = **v103;
            v105 = (void *)ReferenceDwmApiPort(*v103, v96);
            v7 = DwmAsyncMagnDestroy(v105, v102, v104);
          }
          HMAssignmentUnlock(v97 + 24);
          v106 = *(void **)(v97 + 232);
          if ( v106 )
          {
            Win32FreePool(v106);
          }
          v107 = *(void **)(v97 + 256);
          if ( v107 )
          {
            Win32FreePool(v107);
          }
          if ( (v7 & 0x80000000) != 0 )
          {
            goto LABEL_107;
          }
        }
        v7 = 0;
LABEL_107:
        v124 = (void *)v97;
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
    v80 = MagpFindLensContext(ThreadContext, a3);
    v81 = v80;
    if ( !v80 )
    {
      return v7;
    }
    v82 = *(_QWORD *)(*((_QWORD *)v80 + 3) + 40LL);
    v83 = *(unsigned int *)(v82 + 288);
    if ( (v83 & 0xF) != 0
      || (v85 = *(_QWORD *)(W32GetUserSessionState(v83, v82) + 21056), *(_WORD *)(v85 + 6998) <= 0x60u) )
    {
      v93 = *Buf1;
      v86 = (_DWORD *)((char *)v81 + 16);
      if ( (*((_DWORD *)v81 + 4) & 2) == 0 )
      {
        *((_DWORD *)v81 + 8) = -v93;
        v88 = Buf1[1];
        goto LABEL_70;
      }
      v87 = _mm_cvtsi32_si128(v93);
    }
    else
    {
      v86 = (_DWORD *)((char *)v81 + 16);
      if ( (*((_DWORD *)v81 + 4) & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v85, v84);
        *((_DWORD *)v81 + 8) = -EngMulDiv(
                                  *Buf1,
                                  *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 6998LL),
                                  96);
        v92 = W32GetUserSessionState(v91, v90);
        v88 = EngMulDiv(Buf1[1], *(unsigned __int16 *)(*(_QWORD *)(v92 + 21056) + 6998LL), 96);
        goto LABEL_70;
      }
      v87 = _mm_cvtsi32_si128(*Buf1);
    }
    *((_DWORD *)v81 + 8) = -(int)(_mm_cvtepi32_pd(v87).m128d_f64[0] * *((double *)v81 + 11));
    v88 = (int)((double)(int)Buf1[1] * *((double *)v81 + 12));
LABEL_70:
    *((_DWORD *)v81 + 9) = -v88;
    v94 = *(_OWORD *)Buf1;
    *v86 |= 1u;
    *(_OWORD *)((char *)v81 + 72) = v94;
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
    v196 = v45;
    v47 = v45;
    if ( !v45 )
    {
      return v7;
    }
    v48 = *(double *)Buf1;
    if ( a3 != (struct tagWND *)-1LL )
    {
      *((double *)v45 + 5) = v48;
      *((_QWORD *)v45 + 6) = *((_QWORD *)Buf1 + 1);
      *((_QWORD *)v45 + 7) = *((_QWORD *)Buf1 + 2);
      *((_QWORD *)v45 + 8) = *((_QWORD *)Buf1 + 3);
      v70 = *(_QWORD *)(*((_QWORD *)v45 + 3) + 40LL);
      if ( (*(_DWORD *)(v70 + 288) & 0xF) == 0 )
      {
        v72 = *(_QWORD *)(W32GetUserSessionState(v70, v46) + 21056);
        if ( *(_WORD *)(v72 + 6998) > 0x60u )
        {
          v73 = *(_QWORD *)(W32GetUserSessionState(v72, v71) + 21056);
          *((double *)v47 + 7) = (double)*(unsigned __int16 *)(v73 + 6998) * *((double *)v47 + 7) / 96.0;
          v75 = *(_QWORD *)(W32GetUserSessionState(v73, v74) + 21056);
          *((double *)v47 + 8) = (double)*(unsigned __int16 *)(v75 + 6998) * *((double *)v47 + 8) / 96.0;
          v77 = *(_QWORD *)(W32GetUserSessionState(v75, v76) + 21056);
          *((double *)v47 + 5) = *(double *)Buf1 * 96.0 / (double)*(unsigned __int16 *)(v77 + 6998);
          *((double *)v47 + 6) = *((double *)Buf1 + 1)
                               * 96.0
                               / (double)*(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v77, v78) + 21056)
                                                             + 6998LL);
        }
      }
      goto LABEL_58;
    }
    if ( v48 != *((double *)Buf1 + 1) )
    {
      return v7;
    }
    if ( !memcmp(Buf1, &xmmword_140377E08, 0x20uLL) )
    {
      v50 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
      v51 = *(struct _MAG_LENS_CONTEXT **)(v50 + 232);
      if ( !v51 )
      {
        v7 = 0;
        goto LABEL_53;
      }
      if ( v47 != v51 )
      {
        return v7;
      }
      v52 = *(__int64 ***)(v50 + 8);
      v53 = (int)*((double *)Buf1 + 3);
      v54 = **v52;
      v55 = (int)*((double *)Buf1 + 2);
      v56 = (void *)ReferenceDwmApiPort(*v52, v49);
      v7 = DwmAsyncMagnSetDesktopTransform(v56, v54, (__int64 *)Buf1, v55, v53);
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
      v58 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL);
      v59 = *(struct _MAG_LENS_CONTEXT **)(v58 + 232);
      if ( !v59 )
      {
        if ( (_BYTE)v8 )
        {
          return v7;
        }
        v60 = *(__int64 ***)(v58 + 8);
        v61 = (int)*((double *)Buf1 + 3);
        v62 = **v60;
        v63 = (int)*((double *)Buf1 + 2);
        v64 = (void *)ReferenceDwmApiPort(*v60, v57);
        v7 = DwmAsyncMagnSetDesktopTransform(v64, v62, (__int64 *)Buf1, v63, v61);
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
        v47 = v196;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 496LL) + 232LL) = v196;
LABEL_53:
        if ( (v7 & 0x80000000) != 0 )
        {
          return v7;
        }
LABEL_58:
        *(_OWORD *)((char *)v47 + 88) = *(_OWORD *)Buf1;
        v79 = *((_OWORD *)Buf1 + 1);
        *((_DWORD *)v47 + 4) |= 2u;
        *(_OWORD *)((char *)v47 + 104) = v79;
        return 0;
      }
      if ( v47 != v59 )
      {
        return v7;
      }
      v65 = *(__int64 ***)(v58 + 8);
      v66 = (int)*((double *)Buf1 + 3);
      v67 = **v65;
      v68 = (int)*((double *)Buf1 + 2);
      v69 = (void *)ReferenceDwmApiPort(*v65, v57);
      v7 = DwmAsyncMagnSetDesktopTransform(v69, v67, (__int64 *)Buf1, v68, v66);
    }
    v47 = v196;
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
  v24 = memcmp(Buf1, &xmmword_14037BF90, (unsigned int)(v22 + 99)) != 0;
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
