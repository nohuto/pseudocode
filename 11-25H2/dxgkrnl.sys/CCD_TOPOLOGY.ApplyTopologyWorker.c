/*
 * XREFs of ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?BuildPrimaryPathIndexFromCloneGroupId@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 *     ?CleanupPrimaryPathIndex@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@0@Z
 *     ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 *     __security_check_cookie
 *     DxgkCreateSessionViewForCurrentSession
 *     DxgkInvalidateQdcCache
 *     DxgkRemoveAllSessionViewForCurrentSession
 *     DxgkStatusChangeNotify
 *     memset
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyWorker(
        CCD_TOPOLOGY *this,
        unsigned int a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  unsigned __int16 v4; // bx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _KPROCESS *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // r12
  __int64 (__fastcall ***v13)(CCD_BTL *, int *); // rax
  signed int active; // ebx
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rbx
  DXGGLOBAL *v22; // rax
  SIZE_T v23; // rax
  unsigned __int64 MaximumAdapterCountInSession; // kr00_8
  __int64 v25; // rax
  unsigned int v26; // esi
  DXGGLOBAL *v27; // rax
  __int64 v28; // rbx
  DXGGLOBAL *v29; // rax
  unsigned __int16 v30; // r10
  __int64 v31; // r8
  unsigned __int16 v32; // r10
  unsigned __int16 v33; // r10
  unsigned __int16 v34; // bx
  int v35; // eax
  unsigned int v36; // ebx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v37; // r13
  unsigned int v38; // r14d
  int v39; // eax
  __int64 v40; // rsi
  int v41; // r15d
  int v42; // eax
  __int64 v43; // rdx
  unsigned __int16 v44; // bx
  unsigned int j; // r10d
  unsigned __int16 v46; // ax
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 k; // rdx
  struct DXGGLOBAL *v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rdx
  unsigned __int16 v54; // bx
  __int64 v55; // rcx
  _DWORD *v56; // rax
  __int64 v57; // rcx
  _DWORD *v58; // rax
  __int64 v59; // rcx
  _DWORD *v60; // rax
  __int64 v61; // rdx
  _DWORD *v62; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  unsigned __int16 v66; // ax
  unsigned __int16 v67; // r9
  unsigned __int16 v68; // r8
  unsigned __int16 v69; // r10
  __int64 v70; // rsi
  unsigned int v71; // r15d
  __int64 v72; // rdx
  __int64 v73; // r8
  LONG v74; // ecx
  __int64 v75; // rsi
  int v76; // eax
  int v77; // r12d
  __int64 v78; // rax
  unsigned __int16 v79; // ax
  unsigned __int16 v80; // r9
  __int64 v81; // r8
  __int64 v82; // rbx
  unsigned __int16 v83; // r11
  __int64 v84; // rdx
  __int16 v85; // r9
  __int64 v86; // r11
  unsigned __int16 v87; // ax
  __int64 v88; // r9
  unsigned __int16 v89; // r8
  unsigned __int16 v90; // r11
  __int64 v91; // rdx
  int v92; // eax
  __int64 v93; // rcx
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // cx
  unsigned int v96; // r9d
  unsigned int v97; // r11d
  __int64 v98; // rbx
  __int64 v99; // r8
  __int64 v100; // r9
  int v101; // edx
  __int64 v102; // rax
  _DWORD *v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rcx
  _DWORD *v106; // rax
  _DWORD *v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rcx
  _DWORD *v110; // rax
  unsigned int CurrentProcessSessionId; // eax
  _DWORD *v112; // rax
  __int64 v113; // rcx
  _DWORD *v114; // rax
  __int64 v115; // rcx
  _DWORD *v116; // rax
  __int64 v117; // rcx
  _DWORD *v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rbx
  __int64 v121; // r11
  _DWORD *v122; // rcx
  unsigned __int16 v123; // ax
  unsigned __int16 v124; // dx
  __int64 v125; // rdx
  __int64 v126; // r9
  unsigned int v127; // r12d
  __int64 v128; // r8
  unsigned int v129; // r9d
  _DWORD *v130; // rcx
  __int64 v131; // rsi
  __int64 v132; // r8
  __int64 v133; // rcx
  int v134; // edx
  __int64 v135; // rcx
  __int64 v136; // r8
  unsigned int v137; // edx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // r9
  __int64 v141; // rcx
  __int64 v142; // rax
  unsigned __int16 v143; // ax
  unsigned __int16 v144; // r8
  int v145; // eax
  int v146; // edx
  bool v147; // [rsp+30h] [rbp-D0h]
  unsigned __int16 i; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v149; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v150; // [rsp+3Ah] [rbp-C6h]
  unsigned __int16 v151; // [rsp+3Ch] [rbp-C4h]
  unsigned __int16 v152; // [rsp+3Eh] [rbp-C2h]
  _LUID Luid; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v154; // [rsp+48h] [rbp-B8h]
  __int64 v155; // [rsp+50h] [rbp-B0h]
  __int64 v156; // [rsp+58h] [rbp-A8h]
  struct tagRECT v157; // [rsp+60h] [rbp-A0h] BYREF
  int v158; // [rsp+70h] [rbp-90h] BYREF
  __int128 v159; // [rsp+78h] [rbp-88h]
  __int64 v160; // [rsp+88h] [rbp-78h]
  __int16 v161; // [rsp+90h] [rbp-70h]
  __int128 v162; // [rsp+98h] [rbp-68h]
  __int64 v163; // [rsp+A8h] [rbp-58h]
  __int64 v164; // [rsp+B0h] [rbp-50h]
  char v165; // [rsp+B8h] [rbp-48h]
  int v166; // [rsp+BCh] [rbp-44h]
  int v167; // [rsp+C0h] [rbp-40h]
  __int64 v168; // [rsp+C4h] [rbp-3Ch]
  __int64 v169; // [rsp+D0h] [rbp-30h]
  struct DXGPROCESS *Current; // [rsp+E0h] [rbp-20h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v171; // [rsp+E8h] [rbp-18h]
  __int64 v172; // [rsp+F0h] [rbp-10h]
  _KAPC_STATE ApcState; // [rsp+F8h] [rbp-8h] BYREF
  char v174; // [rsp+128h] [rbp+28h]
  _OWORD v175[2]; // [rsp+130h] [rbp+30h] BYREF

  v154 = a2;
  v174 = 0;
  v158 = 0;
  v159 = 0LL;
  v160 = 0LL;
  v165 = 1;
  v4 = 8;
  v161 = 0;
  v162 = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  v166 = 0;
  v167 = 1;
  v171 = a3;
  v168 = 0LL;
  v169 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v158, 8LL);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 2941;
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    return 3221225485LL;
  }
  v9 = (_KPROCESS *)*((_QWORD *)SessionData + 2348);
  if ( (_KPROCESS *)PsGetCurrentProcess(v8, v7) != v9 )
  {
    KeStackAttachProcess(v9, &ApcState);
    v174 = 1;
  }
  Current = DXGPROCESS::GetCurrent();
  v12 = Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2958;
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
    if ( v174 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  if ( !(unsigned int)DxgIsSessionUsingWddmMonitors(v11, v10) )
  {
    WdLogSingleEntry1(2LL, (__int64)v12);
    WdLogGlobalForLineNumber = 2970;
    active = -1073741790;
    goto LABEL_146;
  }
  for ( i = 8; ; v4 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v158, v4) < v4 )
    {
      WdLogSingleEntry2(6LL, *((_QWORD *)this + 8), v4);
      WdLogGlobalForLineNumber = 2985;
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      return 3221225495LL;
    }
    LODWORD(v168) = v168 | 3;
    v13 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
    active = CCD_BTL::RetrieveActiveTopology(v13, 0, 1, (struct CCD_TOPOLOGY *)&v158, &i);
    if ( active >= 0 )
    {
      active = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(
                 (CCD_TOPOLOGY *)&v158,
                 (const struct CCD_TOPOLOGY *)&v158);
      if ( active >= 0 )
      {
        active = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v158);
        if ( active >= 0 )
        {
          break;
        }
      }
    }
    if ( active != -1073741789 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), active);
      WdLogGlobalForLineNumber = 3004;
LABEL_146:
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      return (unsigned int)active;
    }
  }
  v15 = *((_QWORD *)this + 8);
  v16 = v164;
  v172 = v164;
  v156 = v15;
  v17 = *(unsigned __int16 *)(v15 + 20);
  v152 = v17;
  if ( (_WORD)v17 )
  {
    v112 = (_DWORD *)(v15 + 312);
    v113 = v17;
    do
    {
      *v112 |= 4u;
      v112[3] = 0;
      v112 += 74;
      --v113;
    }
    while ( v113 );
  }
  v18 = *(unsigned __int16 *)(v16 + 20);
  v151 = v18;
  if ( (_WORD)v18 )
  {
    v114 = (_DWORD *)(v16 + 312);
    v115 = v18;
    do
    {
      *v114 |= 4u;
      v114[3] = 0;
      v114 += 74;
      --v115;
    }
    while ( v115 );
  }
  v19 = *((_QWORD *)this + 8);
  v155 = v19;
  v20 = *(unsigned __int16 *)(v19 + 20);
  v150 = v20;
  if ( (_WORD)v20 )
  {
    v116 = (_DWORD *)(v19 + 312);
    v117 = v20;
    do
    {
      *v116 |= 0x10u;
      v116[4] = 0;
      v116 += 74;
      --v117;
    }
    while ( v117 );
  }
  v21 = *(unsigned __int16 *)(v16 + 20);
  v149 = v21;
  if ( (_WORD)v21 )
  {
    v118 = (_DWORD *)(v16 + 312);
    v119 = v21;
    do
    {
      *v118 |= 0x10u;
      v118[4] = 0;
      v118 += 74;
      --v119;
    }
    while ( v119 );
  }
  CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId(this);
  CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId((CCD_TOPOLOGY *)&v158);
  v22 = DXGGLOBAL::GetGlobal();
  MaximumAdapterCountInSession = (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v22);
  v23 = 340 * MaximumAdapterCountInSession;
  if ( !is_mul_ok(MaximumAdapterCountInSession, 0x154uLL) )
  {
    v23 = -1LL;
  }
  *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) = operator new[](v23, 0x63644356u, POOL_FLAG_PAGED);
  v25 = *((_QWORD *)this + 8);
  if ( !*(_QWORD *)(v25 + 48) )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 3035;
    if ( (_WORD)v21 )
    {
      v103 = (_DWORD *)(v16 + 312);
      v104 = v21;
      do
      {
        v103[4] = 0;
        *v103 &= ~0x10u;
        v103 += 74;
        --v104;
      }
      while ( v104 );
    }
    if ( (_WORD)v20 )
    {
      v105 = v20;
      v106 = (_DWORD *)(v155 + 312);
      do
      {
        v106[4] = 0;
        *v106 &= ~0x10u;
        v106 += 74;
        --v105;
      }
      while ( v105 );
    }
    if ( (_WORD)v18 )
    {
      v107 = (_DWORD *)(v16 + 312);
      v108 = v18;
      do
      {
        v107[3] = 0;
        *v107 &= ~4u;
        v107 += 74;
        --v108;
      }
      while ( v108 );
    }
    if ( (_WORD)v17 )
    {
      v109 = v17;
      v110 = (_DWORD *)(v156 + 312);
      do
      {
        v110[3] = 0;
        *v110 &= ~4u;
        v110 += 74;
        --v109;
      }
      while ( v109 );
    }
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
    if ( v174 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225495LL;
  }
  *(_WORD *)(v25 + 28) = 0;
  v26 = 0;
  v27 = DXGGLOBAL::GetGlobal();
  if ( (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v27) )
  {
    do
    {
      v28 = 340LL * v26;
      memset((void *)(v28 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)), 0, 0x154uLL);
      memset((void *)(v28 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 8LL), 255, 0x40uLL);
      ++v26;
      v29 = DXGGLOBAL::GetGlobal();
    }
    while ( v26 < (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v29) );
  }
  DxgkRemoveAllSessionViewForCurrentSession();
  v30 = 0;
  if ( *(_WORD *)(v16 + 20) )
  {
    v79 = 0;
    do
    {
      v80 = 0;
      v81 = v16 + 296LL * v79;
      *(_DWORD *)(v81 + 328) = 0;
      v82 = *((_QWORD *)this + 8);
      v83 = *(_WORD *)(v82 + 20);
      while ( v80 < v83 )
      {
        if ( CCD_TOPOLOGY::IsMatchingSource(
               (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v81 + 56),
               (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v82 + 296LL * v80 + 56))
          && *(_DWORD *)(v81 + 84) == *(_DWORD *)(v84 + 28) )
        {
          if ( !CCD_TOPOLOGY::IsMatchingSource(
                  (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v81 + 324) + v16 + 56),
                  (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v82 + 296LL * *(unsigned int *)(v84 + 268) + 56)) )
          {
            *(_DWORD *)(v86 + v16 + 328) = 1;
            *(_QWORD *)(296LL * *(unsigned int *)(v81 + 324) + v16 + 252) = 0LL;
          }
          break;
        }
        v80 = v85 + 1;
      }
      if ( v80 >= *(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
      {
        *(_DWORD *)(296LL * *(unsigned int *)(v81 + 324) + v16 + 328) = 1;
        *(_QWORD *)(296LL * *(unsigned int *)(v81 + 324) + v16 + 252) = 0LL;
      }
      v79 = ++v30;
    }
    while ( v30 < *(_WORD *)(v16 + 20) );
  }
  v31 = *((_QWORD *)this + 8);
  v32 = 0;
  if ( *(_WORD *)(v31 + 20) )
  {
    v87 = 0;
    do
    {
      v88 = v31 + 296LL * v87;
      v89 = 0;
      *(_DWORD *)(v88 + 328) = 0;
      v90 = *(_WORD *)(v16 + 20);
      while ( v89 < v90 )
      {
        if ( CCD_TOPOLOGY::IsMatchingSource(
               (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v88 + 56),
               (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v16 + 296LL * v89 + 56))
          && *(_DWORD *)(v91 + 28) == *(_DWORD *)(v88 + 84) )
        {
          v93 = *(unsigned int *)(v91 + 268);
          if ( (_DWORD)v93 == v89 && *(_DWORD *)(v88 + 324) == v32 )
          {
            *(_QWORD *)(v88 + 252) = *(_QWORD *)(v91 + 196);
          }
          else
          {
            v120 = *((_QWORD *)this + 8);
            if ( !CCD_TOPOLOGY::IsMatchingSource(
                    (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v88 + 324) + v120 + 56),
                    (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v16 + 296 * v93 + 56)) )
            {
              *(_DWORD *)(v121 + v120 + 328) = 1;
              *(_QWORD *)(296LL * *(unsigned int *)(v88 + 324) + *((_QWORD *)this + 8) + 252) = 0LL;
            }
          }
          break;
        }
        ++v89;
      }
      if ( v89 >= *(_WORD *)(v16 + 20) )
      {
        *(_DWORD *)(296LL * *(unsigned int *)(v88 + 324) + *((_QWORD *)this + 8) + 328) = 1;
        *(_QWORD *)(296LL * *(unsigned int *)(v88 + 324) + *((_QWORD *)this + 8) + 252) = 0LL;
      }
      v31 = *((_QWORD *)this + 8);
      v87 = ++v32;
    }
    while ( v32 < *(_WORD *)(v31 + 20) );
  }
  v33 = 0;
  if ( *(_WORD *)(v16 + 20) )
  {
    v94 = 0;
    v95 = 0;
    do
    {
      v96 = *(_DWORD *)(v31 + 40);
      v97 = 0;
      v98 = 296LL * v95;
      if ( v96 )
      {
        v122 = *(_DWORD **)(v31 + 48);
        do
        {
          if ( *(_DWORD *)(296LL * v94 + v16 + 72) == *v122 && *(_DWORD *)(v98 + v16 + 76) == v122[1] )
          {
            break;
          }
          ++v97;
          v122 += 85;
        }
        while ( v97 < v96 );
      }
      v99 = 340LL * v97;
      v100 = 296LL * v33;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v99 + 80) |= 1 << *(_DWORD *)(v100 + v16 + 80);
      if ( _bittest64((const signed __int64 *)(v100 + v16 + 56), 0x24u) )
      {
        v101 = 1 << *(_DWORD *)(v100 + v16 + 80);
      }
      else
      {
        v101 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v99 + 232) |= v101;
      if ( *(_DWORD *)(v100 + v16 + 328) == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v99 + 140) |= 1 << *(_DWORD *)(v100 + v16 + 80);
      }
      v31 = *((_QWORD *)this + 8);
      v102 = *(unsigned int *)(v31 + 40);
      if ( v97 >= (unsigned int)v102 )
      {
        *(_QWORD *)(340 * v102 + *(_QWORD *)(v31 + 48)) = *(_QWORD *)(v100 + v16 + 72);
        ++*(_DWORD *)(*((_QWORD *)this + 8) + 40LL);
        v31 = *((_QWORD *)this + 8);
      }
      v95 = ++v33;
      v94 = v33;
    }
    while ( v33 < *(_WORD *)(v16 + 20) );
  }
  v34 = 0;
  i = 0;
  if ( !*(_WORD *)(v31 + 20) )
  {
    goto LABEL_24;
  }
  v123 = 0;
  v124 = 0;
  while ( 2 )
  {
    v125 = 296LL * v124;
    v126 = *(_QWORD *)(296LL * v123 + v31 + 56);
    if ( (v126 & 0x187) != 0 )
    {
      *(_QWORD *)(v125 + v31 + 56) = v126 | 0x40000000000000LL;
      *(_QWORD *)(v125 + *((_QWORD *)this + 8) + 64) |= *(_DWORD *)(v125 + *((_QWORD *)this + 8) + 56) & 0x187;
    }
    v127 = 0;
    *(_DWORD *)(v125 + *((_QWORD *)this + 8) + 248) = 0;
    v128 = *((_QWORD *)this + 8);
    v129 = *(_DWORD *)(v128 + 40);
    if ( v129 )
    {
      v130 = *(_DWORD **)(v128 + 48);
      do
      {
        if ( *(_DWORD *)(v128 + v125 + 72) == *v130 && *(_DWORD *)(v128 + v125 + 76) == v130[1] )
        {
          break;
        }
        ++v127;
        v130 += 85;
      }
      while ( v127 < v129 );
    }
    v131 = 340LL * v127;
    *(_DWORD *)(*(_QWORD *)(v128 + 48) + v131 + 84) |= 1 << *(_DWORD *)(296LL * v34 + v128 + 80);
    v132 = *((_QWORD *)this + 8);
    v133 = 296LL * v34;
    if ( (*(_QWORD *)(v133 + v132 + 56) & 0x1000000000LL) != 0 )
    {
      v134 = 1 << *(_DWORD *)(v133 + v132 + 80);
    }
    else
    {
      v134 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(v132 + 48) + v131 + 232) |= v134;
    v135 = *((_QWORD *)this + 8);
    v136 = 296LL * v34;
    v137 = *(_DWORD *)(v136 + v135 + 324);
    if ( v137 == v34 )
    {
      *(_DWORD *)(*(_QWORD *)(v135 + 48) + v131 + 72) |= 1 << *(_DWORD *)(v136 + v135 + 80);
      goto LABEL_180;
    }
    if ( !CCD_TOPOLOGY::IsSameCloneGroup(this, v137, v34, 1) )
    {
LABEL_180:
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL)
                + 4 * (85LL * v127 + *(unsigned int *)(296LL * v34 + *((_QWORD *)this + 8) + 80))
                + 8) = v34;
    }
    v138 = *((_QWORD *)this + 8);
    v139 = 296LL * v34;
    if ( *(_DWORD *)(v139 + v138 + 328) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(v138 + 48) + v131 + 140) |= 1 << *(_DWORD *)(v139 + v138 + 80);
    }
    v140 = *((_QWORD *)this + 8);
    v141 = *(unsigned int *)(v140 + 40);
    if ( v127 >= (unsigned int)v141 )
    {
      *(_QWORD *)(340 * v141 + *(_QWORD *)(v140 + 48)) = *(_QWORD *)(296LL * v34 + v140 + 72);
      ++*(_DWORD *)(*((_QWORD *)this + 8) + 40LL);
    }
    v31 = *((_QWORD *)this + 8);
    v124 = ++v34;
    i = v34;
    v123 = v34;
    if ( v34 < *(_WORD *)(v31 + 20) )
    {
      continue;
    }
    break;
  }
  v12 = Current;
LABEL_24:
  v35 = *(_DWORD *)(v31 + 40);
  v36 = 0;
  v147 = v35 != 0;
  if ( v35 )
  {
    v37 = v171;
    v38 = v154;
    do
    {
      v39 = CCD_TOPOLOGY::CheckAdapterViewSessionOwnership(this, v36);
      v40 = 340LL * v36;
      v41 = v39;
      if ( v39 < 0 )
      {
        WdLogSingleEntry4(
          2LL,
          *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v36 + 4),
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v36),
          *((_QWORD *)this + 8),
          v39);
        v142 = *((_QWORD *)this + 8);
        WdLogGlobalForLineNumber = 3350;
        CCD_TOPOLOGY::MarkPathsApplyFailure(this, (const struct _LUID *)(v40 + *(_QWORD *)(v142 + 48)), -1, v41);
      }
      else if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + v40 + 80) )
      {
        v42 = CCD_TOPOLOGY::ApplyTopologyOnAdapter(this, v12, v38, v36, v37);
        if ( v42 >= 0 )
        {
          v147 = 0;
        }
        else
        {
          WdLogSingleEntry4(
            2LL,
            *(int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v36 + 4),
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v36),
            *((_QWORD *)this + 8),
            v42);
          WdLogGlobalForLineNumber = 3376;
        }
      }
      ++v36;
    }
    while ( v36 < *(_DWORD *)(*((_QWORD *)this + 8) + 40LL) );
    v16 = v172;
  }
  DxgkInvalidateQdcCache();
  v43 = *((_QWORD *)this + 8);
  v44 = 0;
  i = 0;
  if ( *(_WORD *)(v43 + 20) )
  {
    v66 = 0;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    do
    {
      v70 = 296LL * v68;
      v71 = *(_DWORD *)(296LL * v66 + v43 + 324);
      if ( *(int *)(v70 + v43 + 248) >= 0 && (v71 == v67 || !CCD_TOPOLOGY::IsSameCloneGroup(this, v71, v69, 1)) )
      {
        if ( (*(_DWORD *)(v70 + *((_QWORD *)this + 8) + 56) & 0x20800) != 0x20800LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3408;
        }
        v72 = *((_QWORD *)this + 8);
        v73 = 296LL * v44;
        v157.left = *(_DWORD *)(v73 + v72 + 200);
        v157.right = *(_DWORD *)(v73 + v72 + 208) + v157.left;
        v157.top = *(_DWORD *)(v73 + v72 + 204);
        v74 = *(_DWORD *)(v73 + v72 + 212) + v157.top;
        Luid = 0LL;
        v157.bottom = v74;
        if ( *(_DWORD *)(v73 + v72 + 252) || *(_DWORD *)(v73 + v72 + 256) )
        {
          Luid = *(_LUID *)(v73 + v72 + 252);
        }
        else
        {
          if ( ZwAllocateLocallyUniqueId(&Luid) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3431;
          }
          v72 = *((_QWORD *)this + 8);
        }
        v75 = 296LL * v44;
        v76 = DxgkCreateSessionViewForCurrentSession(
                (struct _LUID *)(v75 + v72 + 72),
                *(_DWORD *)(v75 + v72 + 80),
                &v157,
                v71 == v44,
                &Luid);
        v77 = v76;
        if ( v76 >= 0 )
        {
          if ( v71 == v44 )
          {
            ++*(_WORD *)(*((_QWORD *)this + 8) + 28LL);
          }
        }
        else
        {
          WdLogSingleEntry4(
            2LL,
            *(int *)(v75 + *((_QWORD *)this + 8) + 76),
            *(unsigned int *)(v75 + *((_QWORD *)this + 8) + 72),
            *(unsigned int *)(v75 + *((_QWORD *)this + 8) + 80),
            v76);
          v78 = *((_QWORD *)this + 8);
          WdLogGlobalForLineNumber = 3449;
          *(_DWORD *)(296LL * v44 + v78 + 248) = v77;
        }
      }
      v43 = *((_QWORD *)this + 8);
      v68 = ++v44;
      i = v44;
      v66 = v44;
      v67 = v44;
      v69 = v44;
    }
    while ( v44 < *(_WORD *)(v43 + 20) );
  }
  CCD_TOPOLOGY::CleanupPrimaryPathIndex(this);
  for ( j = 0; ; ++j )
  {
    v46 = v164 ? *(_WORD *)(v164 + 20) : 0;
    if ( j >= v46 )
    {
      break;
    }
    v47 = 296LL * j;
    *(_DWORD *)(v47 + v164 + 324) = -27918336;
  }
  v48 = *((_QWORD *)this + 8);
  v49 = 0LL;
  for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v48 + 40); k = (unsigned int)(k + 1) )
  {
    v64 = 340LL * (unsigned int)k;
    v65 = *(_QWORD *)(v48 + 48);
    if ( *(_DWORD *)(v64 + v65 + 96) || *(_DWORD *)(v64 + v65 + 88) )
    {
      v49 = 0LL;
      break;
    }
    if ( *(_DWORD *)(v64 + v65 + 92)
      || *(_DWORD *)(v64 + v65 + 124)
      || *(_DWORD *)(v64 + v65 + 120)
      || *(_DWORD *)(v64 + v65 + 132) )
    {
      v49 = 1LL;
    }
  }
  if ( (_DWORD)v49 )
  {
    memset(v175, 0, sizeof(v175));
    LODWORD(v175[0]) = 11;
    v92 = DxgkStatusChangeNotify((int *)v175, k, v49);
    if ( v92 < 0 )
    {
      WdLogSingleEntry1(2LL, v92);
      WdLogGlobalForLineNumber = 3510;
    }
  }
  v51 = DXGGLOBAL::GetGlobal();
  v52 = (__int64)v51;
  if ( *(_WORD *)(*((_QWORD *)this + 8) + 20LL) > 1u )
  {
    DXGGLOBAL::RecordFeatureUsage((__int64)v51, 0, 1);
  }
  v53 = *((_QWORD *)this + 8);
  v54 = 0;
  if ( *(_WORD *)(v53 + 20) )
  {
    v143 = 0;
    v144 = 0;
    do
    {
      if ( *(int *)(296LL * v143 + v53 + 248) >= 0 )
      {
        v145 = *(_DWORD *)(296LL * v144 + v53 + 264);
        if ( v145 == 12 )
        {
          v146 = 4;
LABEL_200:
          DXGGLOBAL::RecordFeatureUsage(v52, v146, 1);
          goto LABEL_201;
        }
        if ( v145 == 30 )
        {
          v146 = 5;
          goto LABEL_200;
        }
      }
LABEL_201:
      v53 = *((_QWORD *)this + 8);
      v144 = ++v54;
      v143 = v54;
    }
    while ( v54 < *(_WORD *)(v53 + 20) );
  }
  v55 = v149;
  active = v147 ? 0xC0000001 : 0;
  if ( v149 )
  {
    v56 = (_DWORD *)(v16 + 312);
    do
    {
      v56[4] = 0;
      *v56 &= ~0x10u;
      v56 += 74;
      --v55;
    }
    while ( v55 );
  }
  v57 = v150;
  if ( v150 )
  {
    v58 = (_DWORD *)(v155 + 312);
    do
    {
      v58[4] = 0;
      *v58 &= ~0x10u;
      v58 += 74;
      --v57;
    }
    while ( v57 );
  }
  v59 = v151;
  if ( v151 )
  {
    v60 = (_DWORD *)(v16 + 312);
    do
    {
      v60[3] = 0;
      *v60 &= ~4u;
      v60 += 74;
      --v59;
    }
    while ( v59 );
  }
  if ( v152 )
  {
    v61 = v152;
    v62 = (_DWORD *)(v156 + 312);
    do
    {
      v62[3] = 0;
      *v62 &= ~4u;
      v62 += 74;
      --v61;
    }
    while ( v61 );
  }
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v158);
  if ( v174 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)active;
}
