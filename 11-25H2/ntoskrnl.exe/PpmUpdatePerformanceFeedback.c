/*
 * XREFs of PpmUpdatePerformanceFeedback
 * Callers:
 *     PopGetIdleTimesCallback
 *     PpmContinueActiveTimeAccumulation
 *     PpmContinueTimeAccumulation
 *     PpmEndActiveTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlGetReferenceTime
 *     HvlGetReferenceTimeUsingTscPage
 *     KeDisableInterrupts
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PpmUpdatePerformanceFeedback(__int64 a1, unsigned __int8 a2, char a3, char a4, _QWORD *a5)
{
  bool v5; // zf
  unsigned __int8 v6; // di
  _QWORD *v7; // rdx
  __int64 v11; // r13
  unsigned int *v12; // r12
  unsigned __int64 ReferenceTime; // r9
  __int64 v14; // r14
  unsigned __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rbx
  char v19; // r8
  __int64 i; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r14
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 v29; // rdi
  int v30; // edx
  int v31; // r8d
  unsigned int v32; // eax
  unsigned int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 *v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 *v38; // rdi
  unsigned __int64 ReferenceTimeUsingTscPage; // rax
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rax
  unsigned int v43; // r9d
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r10
  __int64 v49; // rax
  unsigned int v50; // r9d
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v56; // r10
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 *v59; // rbx
  unsigned __int32 v60; // eax
  __int64 v61; // rdx
  unsigned __int32 v62; // ett
  unsigned __int8 v63; // [rsp+30h] [rbp-D0h] BYREF
  char v64; // [rsp+31h] [rbp-CFh] BYREF
  char v65; // [rsp+32h] [rbp-CEh]
  bool v66; // [rsp+33h] [rbp-CDh]
  int v67; // [rsp+34h] [rbp-CCh] BYREF
  int v68; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v69; // [rsp+40h] [rbp-C0h]
  __int64 v70; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v71; // [rsp+50h] [rbp-B0h] BYREF
  int v72; // [rsp+58h] [rbp-A8h] BYREF
  int v73; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v74; // [rsp+60h] [rbp-A0h] BYREF
  int v75; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  __int64 v78; // [rsp+78h] [rbp-88h]
  __int64 v79; // [rsp+80h] [rbp-80h]
  __int64 v80; // [rsp+88h] [rbp-78h]
  __int64 v81; // [rsp+90h] [rbp-70h]
  __int64 v82; // [rsp+98h] [rbp-68h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v86; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+C0h] [rbp-40h] BYREF
  char v88[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v89; // [rsp+F0h] [rbp-10h]
  __int64 v90; // [rsp+F8h] [rbp-8h]
  int *v91; // [rsp+100h] [rbp+0h]
  __int64 v92; // [rsp+108h] [rbp+8h]
  __int64 *v93; // [rsp+110h] [rbp+10h]
  __int64 v94; // [rsp+118h] [rbp+18h]
  unsigned int *v95; // [rsp+120h] [rbp+20h]
  __int64 v96; // [rsp+128h] [rbp+28h]
  char *v97; // [rsp+130h] [rbp+30h]
  __int64 v98; // [rsp+138h] [rbp+38h]
  unsigned __int8 *v99; // [rsp+140h] [rbp+40h]
  __int64 v100; // [rsp+148h] [rbp+48h]
  __int64 *v101; // [rsp+150h] [rbp+50h]
  __int64 v102; // [rsp+158h] [rbp+58h]
  __int64 *v103; // [rsp+160h] [rbp+60h]
  __int64 v104; // [rsp+168h] [rbp+68h]
  __int64 *v105; // [rsp+170h] [rbp+70h]
  __int64 v106; // [rsp+178h] [rbp+78h]
  __int64 *v107; // [rsp+180h] [rbp+80h]
  __int64 v108; // [rsp+188h] [rbp+88h]
  int *v109; // [rsp+190h] [rbp+90h]
  __int64 v110; // [rsp+198h] [rbp+98h]
  _DWORD *v111; // [rsp+1A0h] [rbp+A0h]
  __int64 v112; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v113; // [rsp+1B0h] [rbp+B0h]
  __int64 v114; // [rsp+1B8h] [rbp+B8h]
  _DWORD *v115; // [rsp+1C0h] [rbp+C0h]
  __int64 v116; // [rsp+1C8h] [rbp+C8h]
  _DWORD *v117; // [rsp+1D0h] [rbp+D0h]
  __int64 v118; // [rsp+1D8h] [rbp+D8h]
  _DWORD *v119; // [rsp+1E0h] [rbp+E0h]
  __int64 v120; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v121; // [rsp+1F0h] [rbp+F0h]
  __int64 v122; // [rsp+1F8h] [rbp+F8h]
  __int64 retaddr; // [rsp+248h] [rbp+148h]

  v63 = a2;
  v5 = *(_DWORD *)(a1 + 35104) == 3;
  v6 = a2;
  v7 = a5;
  v79 = (__int64)a5;
  v64 = a3;
  v67 = 0;
  v11 = 0LL;
  v76 = 0LL;
  v12 = 0LL;
  v68 = 0;
  ReferenceTime = 0LL;
  v69 = 0LL;
  v14 = 0LL;
  v78 = 0LL;
  v15 = 0LL;
  if ( v5 )
  {
    v16 = *(_QWORD *)(a1 + 35792);
    v65 = 1;
    v17 = *(_QWORD *)(v16 + 8LL * DWORD2(xmmword_140E3EF50)) >> 1;
  }
  else
  {
    v65 = 0;
    v17 = 0LL;
  }
  v81 = v17;
  v18 = (volatile signed __int32 *)(a1 + 34960);
  if ( v6
    || (*(_QWORD *)(a1 + 35016)
     || *(_QWORD *)(a1 + 35040)
     && (*(_DWORD *)(a1 + 34376) != *(_DWORD *)(a1 + 35056) || *(_DWORD *)(a1 + 34372) != *(_DWORD *)(a1 + 35060))
     || a3 && v17 != *(_QWORD *)(a1 + 35064))
    && (!a4 || !*(_BYTE *)(a1 + 35098)) )
  {
    v19 = 0;
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      v22 = *(_QWORD *)&v18[2 * i + 6];
      if ( v22 && *(_BYTE *)(v22 + 32) )
      {
        if ( a3 )
        {
          return 0;
        }
        v19 = 1;
      }
    }
    if ( !v19 && !v6 && a4 )
    {
LABEL_35:
      v7 = (_QWORD *)v79;
      goto LABEL_36;
    }
    v66 = KeDisableInterrupts();
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v18, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(a1 + 34960));
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)(a1 + 34960));
    }
    v23 = _InterlockedExchange64((volatile __int64 *)(a1 + 35016), 0LL);
    if ( v65 )
    {
      if ( (struct _KPRCB *)a1 == KeGetCurrentPrcb() )
      {
        v35 = (__int64 *)(*(_QWORD *)(a1 + 35792) + 8LL * HIDWORD(xmmword_140E3EF50));
        do
        {
          v36 = *v35;
          v37 = *v35;
          v78 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * (unsigned int)xmmword_140E3EF60);
        }
        while ( v36 != v37 );
        v38 = (unsigned __int64 *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD1(xmmword_140E3EF60));
        do
        {
          v15 = *v38;
          if ( (HvlEnlightenments & 0x100) != 0 )
          {
            ReferenceTimeUsingTscPage = HvlGetReferenceTimeUsingTscPage(0LL, v36);
          }
          else
          {
            ReferenceTimeUsingTscPage = __readmsr(0x40000020u);
            v36 = (unsigned __int64)HIDWORD(ReferenceTimeUsingTscPage) << 32;
          }
          v25 = ReferenceTimeUsingTscPage;
          v69 = ReferenceTimeUsingTscPage;
        }
        while ( v15 != *v38 );
        v6 = v63;
      }
      else
      {
        if ( (HvlEnlightenments & 0x100) != 0 )
        {
          v24 = HvlGetReferenceTimeUsingTscPage(0LL, v21);
        }
        else
        {
          v24 = __readmsr(0x40000020u);
        }
        v25 = v24;
        v69 = v24;
        v15 = v24 - *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD1(xmmword_140E3EF50));
        v78 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * (unsigned int)xmmword_140E3EF60);
      }
      v23 = v25 - v15 - *(_QWORD *)(a1 + 35072);
      *(_QWORD *)(a1 + 35072) = v25 - v15;
    }
    *(_QWORD *)(a1 + 35008) += v23;
    v26 = *(_QWORD *)(a1 + 35256);
    v80 = v26;
    if ( v26 )
    {
      v12 = (unsigned int *)(v26 + 160 + ((unsigned __int64)*(unsigned int *)(v26 + 152) << 7));
      memset_0(v12, 0, 0x80uLL);
      v27 = v80;
      ++*(_DWORD *)(v80 + 152);
      if ( *(_DWORD *)(v27 + 152) == 8 )
      {
        *(_DWORD *)(v27 + 152) = 0;
      }
      *v12 = KeGetPcr()->Prcb.Number;
      *((_BYTE *)v12 + 5) = v6;
      *((_BYTE *)v12 + 4) = 0;
      *((_QWORD *)v12 + 1) = RtlGetInterruptTimePrecise(&PerformanceCounter);
      *((_BYTE *)v12 + 6) = v64;
      *((_QWORD *)v12 + 2) = v23;
      *((_QWORD *)v12 + 3) = *(_QWORD *)(a1 + 35008);
      *((_QWORD *)v12 + 13) = v69;
      *((_QWORD *)v12 + 14) = v15;
    }
    v28 = *(_QWORD *)(a1 + 34984);
    if ( !v28 )
    {
LABEL_26:
      v29 = *(_QWORD *)(a1 + 34992);
      if ( !v29 )
      {
LABEL_27:
        if ( v12 && (unsigned int)dword_140E07748 > 5 )
        {
          v90 = 4LL;
          v92 = 4LL;
          v94 = 8LL;
          v72 = *(_DWORD *)(v80 + 152);
          v89 = &v72;
          v73 = *(_DWORD *)(a1 + 36);
          v91 = &v73;
          v82 = *((_QWORD *)v12 + 1);
          v93 = &v82;
          v74 = *v12;
          v95 = &v74;
          v64 = *((_BYTE *)v12 + 5);
          v97 = &v64;
          v63 = *((_BYTE *)v12 + 6);
          v99 = &v63;
          v83 = *((_QWORD *)v12 + 2);
          v101 = &v83;
          v84 = *((_QWORD *)v12 + 3);
          v103 = &v84;
          v85 = *((_QWORD *)v12 + 13);
          v105 = &v85;
          v86 = *((_QWORD *)v12 + 14);
          v107 = &v86;
          v75 = v68;
          v109 = &v75;
          v111 = v12 + 8;
          v113 = v12 + 10;
          v115 = v12 + 14;
          v117 = v12 + 18;
          v119 = v12 + 22;
          v121 = v12 + 30;
          v96 = 4LL;
          v98 = 1LL;
          v100 = 1LL;
          v102 = 8LL;
          v104 = 8LL;
          v106 = 8LL;
          v108 = 8LL;
          v110 = 4LL;
          v112 = 8LL;
          v114 = 16LL;
          v116 = 16LL;
          v118 = 16LL;
          v120 = 16LL;
          v122 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, &word_140048FBE, 0LL, 0LL, 19, v88);
        }
        if ( *(_BYTE *)(a1 + 35096) == 2 )
        {
          *(_QWORD *)(a1 + 35040) += 100 * v23;
        }
        v30 = *(_DWORD *)(a1 + 34376);
        v31 = *(_DWORD *)(a1 + 34372);
        v32 = v31 - *(_DWORD *)(a1 + 35060);
        v33 = v32 + v30 - *(_DWORD *)(a1 + 35056);
        if ( v33 )
        {
          v56 = *(_QWORD *)(a1 + 35040);
          *(_QWORD *)(a1 + 35040) = 0LL;
          *(_DWORD *)(a1 + 35056) = v30;
          *(_DWORD *)(a1 + 35060) = v31;
          if ( v32 )
          {
            v67 = v32 / v33;
            *(_QWORD *)(a1 + 35048) += v56 * (v32 / v33);
          }
        }
        *(_QWORD *)(a1 + 35064) = v81;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)v18, 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)(a1 + 34960), retaddr);
        }
        if ( v66 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v60 = *SchedulerAssist;
            do
            {
              v61 = v60;
              LODWORD(v61) = v60 & 0xFFDFFFFF;
              v62 = v60;
              v60 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v60 & 0xFFDFFFFF, v60);
            }
            while ( v62 != v60 );
            if ( (v60 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb, v61, SchedulerAssist);
            }
          }
          _enable();
        }
        ReferenceTime = v69;
        v14 = v78;
        goto LABEL_35;
      }
      v47 = *(_QWORD *)(v29 + 40);
      v5 = *(_BYTE *)(v29 + 33) == 0;
      v70 = 0LL;
      v71 = 0LL;
      if ( v5 )
      {
        guard_dispatch_icall_no_overrides(v47, &v67);
        v50 = v67;
        v48 = v76;
        goto LABEL_73;
      }
      guard_dispatch_icall_no_overrides(v47, v63, &v71, &v70);
      v48 = v70;
      v11 = v71;
      if ( !v63 )
      {
        v49 = *(_QWORD *)(v29 + 16);
        if ( v71 == v49 )
        {
LABEL_72:
          v50 = *(_DWORD *)(v29 + 24);
          v67 = v50;
LABEL_73:
          if ( *(_BYTE *)(v29 + 33) )
          {
            v51 = v23 * v50;
            if ( v51 )
            {
              v77 = (v51 * (unsigned __int128)0x64uLL) >> 64;
              if ( is_mul_ok(v51, 0x64uLL) )
              {
                v52 = (100 * v51) >> 16;
              }
              else
              {
                v52 = ((100 * (v51 - (v51 >> 16 << 16))) >> 16) + 100 * (v51 >> 16);
              }
            }
            else
            {
              v52 = 0LL;
            }
          }
          else
          {
            v52 = v23 * v50;
          }
          *(_QWORD *)(a1 + 35032) += v52;
          if ( v12 )
          {
            if ( *(_BYTE *)(v29 + 33) )
            {
              v12[9] = v50;
              *((_QWORD *)v12 + 6) = v11;
              *((_QWORD *)v12 + 8) = v48;
              *((_QWORD *)v12 + 10) = v52;
              *((_QWORD *)v12 + 12) = *(_QWORD *)(a1 + 35032);
              v68 = *(_DWORD *)(v29 + 36);
            }
            else
            {
              v12[31] = v50;
            }
          }
          if ( *(_BYTE *)(a1 + 35096) == 1 )
          {
            *(_QWORD *)(a1 + 35040) += v52;
          }
          goto LABEL_27;
        }
        *(_DWORD *)(v29 + 24) = (v70 - *(_QWORD *)(v29 + 8))
                              * (unsigned __int64)*(unsigned int *)(v29 + 36)
                              / (v71 - v49);
      }
      *(_QWORD *)(v29 + 16) = v11;
      *(_QWORD *)(v29 + 8) = v48;
      goto LABEL_72;
    }
    v40 = *(_QWORD *)(v28 + 40);
    v70 = 0LL;
    v71 = 0LL;
    if ( !*(_BYTE *)(v28 + 33) )
    {
      guard_dispatch_icall_no_overrides(v40, &v67);
      v43 = v67;
      goto LABEL_58;
    }
    guard_dispatch_icall_no_overrides(v40, v63, &v71, &v70);
    v41 = v70;
    v11 = v71;
    v76 = v70;
    if ( !v63 )
    {
      v42 = *(_QWORD *)(v28 + 16);
      if ( v71 == v42 )
      {
LABEL_57:
        v43 = *(_DWORD *)(v28 + 24);
        v67 = v43;
LABEL_58:
        if ( *(_BYTE *)(v28 + 33) )
        {
          v44 = v23 * v43;
          if ( v44 )
          {
            v77 = (v44 * (unsigned __int128)0x64uLL) >> 64;
            if ( is_mul_ok(v44, 0x64uLL) )
            {
              v45 = (100 * v44) >> 16;
            }
            else
            {
              v45 = ((100 * (v44 - (v44 >> 16 << 16))) >> 16) + 100 * (v44 >> 16);
            }
          }
          else
          {
            v45 = 0LL;
          }
        }
        else
        {
          v45 = v23 * v43;
        }
        *(_QWORD *)(a1 + 35024) += v45;
        if ( v12 )
        {
          if ( *(_BYTE *)(v28 + 33) )
          {
            v46 = v76;
            v12[8] = v43;
            *((_QWORD *)v12 + 7) = v46;
            *((_QWORD *)v12 + 5) = v11;
            *((_QWORD *)v12 + 9) = v45;
            *((_QWORD *)v12 + 11) = *(_QWORD *)(a1 + 35024);
            v68 = *(_DWORD *)(v28 + 36);
          }
          else
          {
            v12[30] = v43;
          }
        }
        if ( !*(_BYTE *)(a1 + 35096) )
        {
          *(_QWORD *)(a1 + 35040) += v45;
        }
        goto LABEL_26;
      }
      *(_DWORD *)(v28 + 24) = (v70 - *(_QWORD *)(v28 + 8)) * (unsigned __int64)*(unsigned int *)(v28 + 36) / (v71 - v42);
    }
    *(_QWORD *)(v28 + 8) = v41;
    *(_QWORD *)(v28 + 16) = v11;
    goto LABEL_57;
  }
LABEL_36:
  if ( v7 )
  {
    if ( !ReferenceTime )
    {
      if ( (struct _KPRCB *)a1 == KeGetCurrentPrcb() )
      {
        v57 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * HIDWORD(xmmword_140E3EF50));
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * (unsigned int)xmmword_140E3EF60);
        v58 = DWORD1(xmmword_140E3EF60);
        v59 = (unsigned __int64 *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD1(xmmword_140E3EF60));
        do
        {
          v15 = *v59;
          ReferenceTime = HvlGetReferenceTime(v58, v57);
        }
        while ( v15 != *v59 );
      }
      else
      {
        if ( (HvlEnlightenments & 0x100) != 0 )
        {
          v34 = HvlGetReferenceTimeUsingTscPage(0LL, (__int64)v7);
        }
        else
        {
          v34 = __readmsr(0x40000020u);
        }
        ReferenceTime = v34;
        v15 = v34 - *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * DWORD1(xmmword_140E3EF50));
        v14 = *(_QWORD *)(*(_QWORD *)(a1 + 35792) + 8LL * (unsigned int)xmmword_140E3EF60);
      }
      v7 = (_QWORD *)v79;
    }
    *v7 = ReferenceTime;
    v7[1] = v15;
    v7[2] = v14;
  }
  return 1;
}
