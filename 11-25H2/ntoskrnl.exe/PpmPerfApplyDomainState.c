/*
 * XREFs of PpmPerfApplyDomainState
 * Callers:
 *     PpmPerfApplyDomainStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeIsSubsetAffinityEx
 *     KeQueryPerformanceCounter
 *     PpmEventDomainPerfStateChange
 *     PpmEventQosClassPerfSelection
 *     PpmGetPerfPolicyClass
 *     PpmPerfApplyCapsAndFloors
 */

char __fastcall PpmPerfApplyDomainState(__int64 a1)
{
  __int64 v1; // rax
  _BYTE *v3; // r12
  char PerfPolicyClass; // al
  unsigned int v5; // r11d
  unsigned int v6; // r15d
  char *v7; // r14
  __int64 v8; // rdi
  int v9; // r13d
  unsigned __int64 v10; // rsi
  int v11; // eax
  char v12; // r9
  char v13; // r10
  char v14; // al
  unsigned int v15; // r9d
  char v16; // r14
  __int64 v17; // rax
  unsigned int v18; // r11d
  __int64 v19; // r10
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int128 *v22; // rcx
  __int64 v23; // rdx
  char v24; // r8
  char v25; // si
  __int64 v27; // r15
  unsigned int v28; // eax
  unsigned int v29; // esi
  char v30; // r9
  int v31; // r8d
  unsigned int v32; // edx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // r12d
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // edi
  __int64 v43; // rdx
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // edi
  unsigned int v47; // r14d
  char v48; // r13
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  char v55; // al
  int IsSubsetAffinity; // eax
  unsigned int v57; // edx
  __int64 v58; // [rsp+28h] [rbp-99h]
  __int64 v59; // [rsp+30h] [rbp-91h]
  __int64 v60; // [rsp+38h] [rbp-89h]
  __int64 v61; // [rsp+40h] [rbp-81h]
  char v62; // [rsp+68h] [rbp-59h]
  char v63; // [rsp+69h] [rbp-58h]
  unsigned __int8 v64; // [rsp+6Ah] [rbp-57h]
  char v65; // [rsp+6Bh] [rbp-56h]
  unsigned int v66; // [rsp+6Ch] [rbp-55h] BYREF
  unsigned int v67; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v68; // [rsp+74h] [rbp-4Dh] BYREF
  unsigned int v69; // [rsp+78h] [rbp-49h]
  unsigned int v70; // [rsp+7Ch] [rbp-45h]
  unsigned int v71; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v72; // [rsp+84h] [rbp-3Dh]
  unsigned int v73; // [rsp+88h] [rbp-39h]
  __int64 *v74; // [rsp+90h] [rbp-31h]
  __int128 v75; // [rsp+98h] [rbp-29h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-19h]
  __int64 v77; // [rsp+B0h] [rbp-11h]
  __int128 v78; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v79; // [rsp+C8h] [rbp+7h]
  __int128 v80; // [rsp+D8h] [rbp+17h]
  __int64 v81; // [rsp+E8h] [rbp+27h]

  v81 = 0LL;
  v1 = *(_QWORD *)(a1 + 312);
  v71 = 0;
  v75 = 0uLL;
  v3 = *(_BYTE **)(a1 + 16);
  v77 = *(_QWORD *)(v1 + 8);
  v78 = 0LL;
  v79 = 0LL;
  v63 = 0;
  v74 = &PpmCurrentProfile[61 * dword_140F0CECC + 5];
  v80 = 0LL;
  PerfPolicyClass = PpmGetPerfPolicyClass(v3);
  v6 = *(_DWORD *)(a1 + 452);
  v64 = PerfPolicyClass;
  v66 = v5 + 100;
  v68 = *(_DWORD *)(a1 + 460);
  v69 = v5;
  v62 = v5;
  v70 = v5;
  v67 = v6;
  if ( PpmPerfArtificialDomainEnabled == v5
    || (IsSubsetAffinity = KeIsSubsetAffinityEx((unsigned __int16 *)(a1 + 24), &PpmPerfNewCoreParkingMask.Count),
        v5 = 0,
        IsSubsetAffinity)
    || *(_DWORD *)(a1 + 304) )
  {
    v7 = *(char **)a1;
    v8 = a1;
  }
  else
  {
    v8 = *(__int64 *)((char *)&Mm64BitPhysicalAddress + 4);
    v7 = (char *)&Mm64BitPhysicalAddress + 4;
  }
  v9 = 1;
  while ( (char *)v8 != v7 )
  {
    v10 = *(unsigned int *)(v8 + 524);
    if ( v8 == a1 )
    {
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v8 + 304) != v5 )
    {
      goto LABEL_9;
    }
    v11 = KeIsSubsetAffinityEx((unsigned __int16 *)(v8 + 24), &PpmPerfNewCoreParkingMask.Count);
    v5 = 0;
    if ( v11 )
    {
      goto LABEL_9;
    }
    if ( *((_QWORD *)v3 - 4382) != *(_QWORD *)(*(_QWORD *)(v8 + 16) - 35056LL) )
    {
      goto LABEL_9;
    }
    v12 = *(_BYTE *)(a1 + 300);
    v13 = *(_BYTE *)(v8 + 300);
    if ( v12 != v13 && !PpmPerfQosEnabled )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(a1 + 301) != *(_BYTE *)(v8 + 301) )
    {
      v10 = (*(_QWORD *)(v8 + 480) * v10 + (*(_QWORD *)(a1 + 480) >> 1)) / *(_QWORD *)(a1 + 480);
      if ( (unsigned int)v10 > v6 )
      {
        LODWORD(v10) = v6;
      }
    }
    if ( v12 == v13 )
    {
LABEL_13:
      if ( (unsigned int)v10 <= v69 )
      {
        LODWORD(v10) = v69;
      }
      v69 = v10;
      if ( *(_BYTE *)(v8 + 532) != (_BYTE)v5 )
      {
        v62 = 1;
        v69 = v10;
      }
    }
    else
    {
      if ( (unsigned int)v10 <= v70 )
      {
        LODWORD(v10) = v70;
      }
      v70 = v10;
    }
LABEL_9:
    v8 = *(_QWORD *)v8;
  }
  v14 = PpmPerfApplyCapsAndFloors(&v67, &v68, &v66, a1);
  v15 = v66;
  v65 = v14;
  v16 = v14;
  v72 = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v76 = 0LL;
  do
  {
    v73 = PpmQosClassesOrdered[2 * v19];
    v20 = v73;
    if ( *(_DWORD *)(a1 + 4LL * v73 + 760) )
    {
      if ( LOBYTE(PpmQosClassesOrdered[2 * v19 + 1]) )
      {
        v21 = a1 + 56 * v17;
      }
      else
      {
        v21 = a1;
      }
      v22 = (__int128 *)(v21 + 808);
      goto LABEL_22;
    }
    v27 = 32LL * v73;
    if ( *(_BYTE *)(v27 + a1 + 557) )
    {
      v28 = *(_DWORD *)(a1 + 460);
    }
    else
    {
      v28 = *(_DWORD *)(a1 + 456);
    }
    v29 = *(_DWORD *)(v27 + a1 + 544);
    v30 = *(_BYTE *)(v27 + a1 + 558);
    v31 = *(_BYTE *)(32LL * v73 + a1 + 557) != 0;
    v32 = 100;
    if ( v28 > v29 )
    {
      v29 = v28;
    }
    if ( v30 )
    {
      v33 = *(_DWORD *)(a1 + 452);
    }
    else
    {
      v31 |= 8u;
      v33 = v66;
      if ( !PpmPerfBoostAtGuaranteed )
      {
        v33 = 100;
      }
    }
    v34 = *(_DWORD *)(v27 + a1 + 536);
    if ( v34 < 0x64 && v33 >= v34 )
    {
      v33 = *(_DWORD *)(v27 + a1 + 536);
    }
    v35 = *(_DWORD *)(v27 + a1 + 540);
    if ( v33 < v35 )
    {
      v35 = v33;
    }
    if ( !PpmPerfMaxOverrideEnabled )
    {
      if ( PpmCheckLatencyBoostActive )
      {
        v32 = *(unsigned __int8 *)(v27 + a1 + 559);
      }
      else if ( v62 )
      {
        v32 = *((_DWORD *)v74 + v64 + 32);
      }
      else
      {
        v32 = 0;
      }
    }
    v36 = v35;
    if ( v32 < v35 )
    {
      v36 = v32;
    }
    if ( v36 > v29 )
    {
      v37 = v35;
      if ( v32 < v35 )
      {
        v37 = v32;
      }
    }
    else
    {
      v37 = v29;
    }
    if ( v37 < v66 )
    {
      v54 = v35;
      if ( v32 < v35 )
      {
        v54 = v32;
      }
      if ( v54 > v29 )
      {
        v38 = v35;
        if ( v32 < v35 )
        {
          v38 = v32;
        }
      }
      else
      {
        v38 = v29;
      }
    }
    else
    {
      v38 = v66;
    }
    if ( v38 > v68 )
    {
      v51 = v35;
      if ( v32 < v35 )
      {
        v51 = v32;
      }
      if ( v51 > v29 )
      {
        v52 = v35;
        if ( v32 < v35 )
        {
          v52 = v32;
        }
      }
      else
      {
        v52 = v29;
      }
      if ( v52 >= v66 )
      {
        v39 = v66;
      }
      else
      {
        v53 = v35;
        if ( v32 < v35 )
        {
          v53 = v32;
        }
        if ( v53 > v29 )
        {
          v39 = v35;
          if ( v32 < v35 )
          {
            v39 = v32;
          }
        }
        else
        {
          v39 = v29;
        }
      }
    }
    else
    {
      v39 = v68;
    }
    v40 = v29;
    if ( v35 > v29 )
    {
      v40 = v35;
    }
    if ( v40 < v67 )
    {
      v41 = v29;
      if ( v35 > v29 )
      {
        v41 = v35;
      }
    }
    else
    {
      v41 = v67;
    }
    if ( v41 > v68 )
    {
      v50 = v29;
      if ( v35 > v29 )
      {
        v50 = v35;
      }
      if ( v50 < v67 )
      {
        if ( v35 > v29 )
        {
          v29 = v35;
        }
      }
      else
      {
        v29 = v67;
      }
    }
    else
    {
      v29 = v68;
    }
    if ( PpmPerfMaxOverrideEnabled )
    {
      v42 = v29;
      v43 = v29;
    }
    else
    {
      if ( *(_BYTE *)(v27 + a1 + 561) )
      {
        v42 = v70;
        if ( v69 > v70 )
        {
          v42 = v69;
        }
      }
      else
      {
        v42 = v69;
      }
      v43 = v42;
      if ( v42 > v29 )
      {
        v43 = v29;
        if ( v16 )
        {
          v31 |= 2u;
        }
        goto LABEL_70;
      }
    }
    if ( v42 < v39 )
    {
      v43 = v39;
    }
LABEL_70:
    if ( v30 == 2 || (unsigned __int8)(v30 - 4) <= 2u )
    {
      if ( (unsigned __int8)(v30 - 5) <= 1u || (v44 = 100, PpmPerfBoostAtGuaranteed) )
      {
        v44 = v66;
      }
      if ( (unsigned int)v43 >= v44 )
      {
        v43 = v29;
      }
    }
    v45 = 0;
    if ( !PpmPerfMaxOverrideEnabled )
    {
      v45 = *((_DWORD *)v74 + 19);
    }
    if ( v45 >= v42 )
    {
      v46 = 0;
    }
    else
    {
      v46 = v42 - v45;
    }
    if ( v46 < v39 )
    {
      v46 = v39;
    }
    if ( v46 > v66 )
    {
      v46 = v66;
    }
    if ( PpmPerfMaxOverrideEnabled || PpmCheckDeadlineBoostActive )
    {
      v47 = 0;
    }
    else
    {
      v47 = *(_DWORD *)(v27 + a1 + 552);
    }
    if ( PpmCheckLatencyBoostActive && v47 >= *(unsigned __int8 *)(v27 + a1 + 560) )
    {
      v47 = *(unsigned __int8 *)(v27 + a1 + 560);
    }
    if ( v62 && v47 >= *((_DWORD *)v74 + v64 + 30) )
    {
      v47 = *((_DWORD *)v74 + v64 + 30);
    }
    v48 = *(_BYTE *)(v27 + a1 + 556);
    if ( !v48 )
    {
      v31 |= 4u;
    }
    LODWORD(v61) = v31;
    LODWORD(v60) = *(_DWORD *)(v27 + a1 + 564);
    LODWORD(v59) = *(_DWORD *)(v27 + a1 + 548);
    LODWORD(v58) = v47;
    v49 = guard_dispatch_icall_no_overrides(v77, v43, v39, v29, v58, v59, v60, v61, &v71, &v75, (char *)&v75 + 8);
    *((_QWORD *)&v79 + 1) = __PAIR64__(v29, v39);
    if ( v46 > v49 )
    {
      v46 = v49;
    }
    *(_QWORD *)&v79 = __PAIR64__(v71, v49);
    *(_QWORD *)&v80 = __PAIR64__(v47, v46);
    v20 = v73;
    BYTE4(v81) = 0;
    *(_WORD *)((char *)&v81 + 5) = 0;
    LODWORD(v81) = v48 == 0;
    HIBYTE(v81) = BYTE1(v81);
    v78 = v75;
    v9 = 1;
    DWORD2(v80) = *(_DWORD *)(v27 + a1 + 548);
    HIDWORD(v80) = *(_DWORD *)(v27 + a1 + 564);
    if ( !v73 )
    {
      v55 = BYTE1(v81);
      if ( *(_QWORD *)(a1 + 408) )
      {
        v55 = 1;
      }
      BYTE1(v81) = v55;
    }
    v15 = v66;
    v22 = &v78;
    v19 = v76;
    v18 = v72;
    v16 = v65;
LABEL_22:
    v23 = 56LL * v20;
    if ( !*(_BYTE *)(a1 + 1212)
      && (v24 = *((_BYTE *)v22 + 48), *(_BYTE *)(v23 + a1 + 856) == v24)
      && *(_DWORD *)(v23 + a1 + 832) == *((_DWORD *)v22 + 6)
      && *(_DWORD *)(v23 + a1 + 836) == *((_DWORD *)v22 + 7)
      && *(_DWORD *)(v23 + a1 + 844) == *((_DWORD *)v22 + 9)
      && *(_DWORD *)(v23 + a1 + 848) == *((_DWORD *)v22 + 10)
      && *(_QWORD *)(v23 + a1 + 808) == *(_QWORD *)v22
      && *(_QWORD *)(v23 + a1 + 816) == *((_QWORD *)v22 + 1)
      && v15 == *(_DWORD *)(a1 + 528)
      && (v24
       || *(_DWORD *)(v23 + a1 + 840) == *((_DWORD *)v22 + 8) && *(_DWORD *)(v23 + a1 + 824) == *((_DWORD *)v22 + 4)) )
    {
      v25 = v63;
    }
    else
    {
      v25 = 1;
      v63 = 1;
      *(_OWORD *)(v23 + a1 + 808) = *v22;
      *(_OWORD *)(v23 + a1 + 824) = v22[1];
      *(_OWORD *)(v23 + a1 + 840) = v22[2];
      *(_QWORD *)(v23 + a1 + 856) = *((_QWORD *)v22 + 6);
    }
    ++v18;
    v17 = v20;
    ++v19;
    v72 = v18;
    v76 = v19;
  }
  while ( v18 < 7 );
  if ( v25 )
  {
    v57 = v66;
    if ( *(_DWORD *)(a1 + 804) != -1 )
    {
      v9 = *(_DWORD *)(a1 + 804) + 1;
    }
    *(_DWORD *)(a1 + 804) = v9;
    *(_BYTE *)(a1 + 1212) = 0;
    *(_DWORD *)(a1 + 528) = v57;
    *(LARGE_INTEGER *)(a1 + 1200) = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)(a1 + 1208) = 0;
    PpmEventDomainPerfStateChange(a1);
    PpmEventQosClassPerfSelection(a1, 0);
  }
  return v25;
}
