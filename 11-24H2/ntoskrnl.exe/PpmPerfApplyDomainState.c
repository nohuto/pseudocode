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
  __int64 *v7; // r14
  __int64 v8; // rdi
  int v9; // r13d
  unsigned __int64 v10; // rsi
  int v11; // eax
  char v12; // r9
  char v13; // r10
  unsigned int v14; // r9d
  __int64 v15; // rax
  unsigned int v16; // r11d
  __int64 v17; // r10
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int128 *v20; // rcx
  __int64 v21; // rdx
  char v22; // r8
  char v23; // si
  __int64 v25; // r15
  unsigned int v26; // eax
  unsigned int v27; // esi
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // r12d
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // edi
  unsigned int v39; // eax
  unsigned int v40; // edi
  unsigned int v41; // r14d
  char v42; // r13
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  char v49; // al
  int IsSubsetAffinity; // eax
  unsigned int v51; // edx
  char v52; // [rsp+68h] [rbp-59h]
  char v53; // [rsp+69h] [rbp-58h]
  unsigned __int8 v54; // [rsp+6Ah] [rbp-57h]
  unsigned int v55; // [rsp+6Ch] [rbp-55h] BYREF
  unsigned int v56; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v57; // [rsp+74h] [rbp-4Dh] BYREF
  unsigned int v58; // [rsp+78h] [rbp-49h]
  unsigned int v59; // [rsp+7Ch] [rbp-45h]
  unsigned int v60; // [rsp+80h] [rbp-41h]
  unsigned int v61; // [rsp+84h] [rbp-3Dh]
  unsigned int v62; // [rsp+88h] [rbp-39h]
  __int64 *v63; // [rsp+90h] [rbp-31h]
  __int128 v64; // [rsp+98h] [rbp-29h]
  __int64 v65; // [rsp+A8h] [rbp-19h]
  __int64 v66; // [rsp+B0h] [rbp-11h]
  __int128 v67; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v68; // [rsp+C8h] [rbp+7h]
  __int128 v69; // [rsp+D8h] [rbp+17h]
  __int64 v70; // [rsp+E8h] [rbp+27h]

  v70 = 0LL;
  v1 = *(_QWORD *)(a1 + 312);
  v60 = 0;
  v64 = 0uLL;
  v3 = *(_BYTE **)(a1 + 16);
  v66 = *(_QWORD *)(v1 + 8);
  v67 = 0LL;
  v68 = 0LL;
  v53 = 0;
  v63 = &PpmCurrentProfile[61 * dword_140F0D06C + 5];
  v69 = 0LL;
  PerfPolicyClass = PpmGetPerfPolicyClass(v3);
  v6 = *(_DWORD *)(a1 + 452);
  v54 = PerfPolicyClass;
  v55 = v5 + 100;
  v57 = *(_DWORD *)(a1 + 460);
  v58 = v5;
  v52 = v5;
  v59 = v5;
  v56 = v6;
  if ( PpmPerfArtificialDomainEnabled == v5
    || (IsSubsetAffinity = KeIsSubsetAffinityEx((unsigned __int16 *)(a1 + 24), &PpmPerfNewCoreParkingMask.Count),
        v5 = 0,
        IsSubsetAffinity)
    || *(_DWORD *)(a1 + 304) )
  {
    v7 = *(__int64 **)a1;
    v8 = a1;
  }
  else
  {
    v8 = PpmPerfDomainHead;
    v7 = &PpmPerfDomainHead;
  }
  v9 = 1;
  while ( (__int64 *)v8 != v7 )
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
      if ( (unsigned int)v10 <= v58 )
      {
        LODWORD(v10) = v58;
      }
      v58 = v10;
      if ( *(_BYTE *)(v8 + 532) != (_BYTE)v5 )
      {
        v52 = 1;
        v58 = v10;
      }
    }
    else
    {
      if ( (unsigned int)v10 <= v59 )
      {
        LODWORD(v10) = v59;
      }
      v59 = v10;
    }
LABEL_9:
    v8 = *(_QWORD *)v8;
  }
  PpmPerfApplyCapsAndFloors(&v56, &v57, &v55, a1);
  v14 = v55;
  v61 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v65 = 0LL;
  do
  {
    v62 = PpmQosClassesOrdered[2 * v17];
    v18 = v62;
    if ( *(_DWORD *)(a1 + 4LL * v62 + 760) )
    {
      if ( LOBYTE(PpmQosClassesOrdered[2 * v17 + 1]) )
      {
        v19 = a1 + 56 * v15;
      }
      else
      {
        v19 = a1;
      }
      v20 = (__int128 *)(v19 + 808);
    }
    else
    {
      v25 = 32LL * v62;
      if ( *(_BYTE *)(v25 + a1 + 557) )
      {
        v26 = *(_DWORD *)(a1 + 460);
      }
      else
      {
        v26 = *(_DWORD *)(a1 + 456);
      }
      v27 = *(_DWORD *)(v25 + a1 + 544);
      v28 = 100;
      if ( v26 > v27 )
      {
        v27 = v26;
      }
      if ( *(_BYTE *)(v25 + a1 + 558) )
      {
        v29 = *(_DWORD *)(a1 + 452);
      }
      else
      {
        v29 = v55;
        if ( !PpmPerfBoostAtGuaranteed )
        {
          v29 = 100;
        }
      }
      v30 = *(_DWORD *)(v25 + a1 + 536);
      if ( v30 < 0x64 && v29 >= v30 )
      {
        v29 = *(_DWORD *)(v25 + a1 + 536);
      }
      v31 = *(_DWORD *)(v25 + a1 + 540);
      if ( v29 < v31 )
      {
        v31 = v29;
      }
      if ( !PpmPerfMaxOverrideEnabled )
      {
        if ( PpmCheckLatencyBoostActive )
        {
          v28 = *(unsigned __int8 *)(v25 + a1 + 559);
        }
        else if ( v52 )
        {
          v28 = *((_DWORD *)v63 + v54 + 32);
        }
        else
        {
          v28 = 0;
        }
      }
      v32 = v31;
      if ( v28 < v31 )
      {
        v32 = v28;
      }
      if ( v32 > v27 )
      {
        v33 = v31;
        if ( v28 < v31 )
        {
          v33 = v28;
        }
      }
      else
      {
        v33 = v27;
      }
      if ( v33 < v55 )
      {
        v48 = v31;
        if ( v28 < v31 )
        {
          v48 = v28;
        }
        if ( v48 > v27 )
        {
          v34 = v31;
          if ( v28 < v31 )
          {
            v34 = v28;
          }
        }
        else
        {
          v34 = v27;
        }
      }
      else
      {
        v34 = v55;
      }
      if ( v34 > v57 )
      {
        v45 = v31;
        if ( v28 < v31 )
        {
          v45 = v28;
        }
        if ( v45 > v27 )
        {
          v46 = v31;
          if ( v28 < v31 )
          {
            v46 = v28;
          }
        }
        else
        {
          v46 = v27;
        }
        if ( v46 >= v55 )
        {
          v35 = v55;
        }
        else
        {
          v47 = v31;
          if ( v28 < v31 )
          {
            v47 = v28;
          }
          if ( v47 > v27 )
          {
            v35 = v31;
            if ( v28 < v31 )
            {
              v35 = v28;
            }
          }
          else
          {
            v35 = v27;
          }
        }
      }
      else
      {
        v35 = v57;
      }
      v36 = v27;
      if ( v31 > v27 )
      {
        v36 = v31;
      }
      if ( v36 < v56 )
      {
        v37 = v27;
        if ( v31 > v27 )
        {
          v37 = v31;
        }
      }
      else
      {
        v37 = v56;
      }
      if ( v37 > v57 )
      {
        v44 = v27;
        if ( v31 > v27 )
        {
          v44 = v31;
        }
        if ( v44 < v56 )
        {
          if ( v31 > v27 )
          {
            v27 = v31;
          }
        }
        else
        {
          v27 = v56;
        }
      }
      else
      {
        v27 = v57;
      }
      if ( PpmPerfMaxOverrideEnabled )
      {
        v38 = v27;
      }
      else if ( *(_BYTE *)(v25 + a1 + 561) )
      {
        v38 = v59;
        if ( v58 > v59 )
        {
          v38 = v58;
        }
      }
      else
      {
        v38 = v58;
      }
      v39 = 0;
      if ( !PpmPerfMaxOverrideEnabled )
      {
        v39 = *((_DWORD *)v63 + 19);
      }
      if ( v39 >= v38 )
      {
        v40 = 0;
      }
      else
      {
        v40 = v38 - v39;
      }
      if ( v40 < v35 )
      {
        v40 = v35;
      }
      if ( v40 > v55 )
      {
        v40 = v55;
      }
      if ( PpmPerfMaxOverrideEnabled || PpmCheckDeadlineBoostActive )
      {
        v41 = 0;
      }
      else
      {
        v41 = *(_DWORD *)(v25 + a1 + 552);
      }
      if ( PpmCheckLatencyBoostActive && v41 >= *(unsigned __int8 *)(v25 + a1 + 560) )
      {
        v41 = *(unsigned __int8 *)(v25 + a1 + 560);
      }
      if ( v52 && v41 >= *((_DWORD *)v63 + v54 + 30) )
      {
        v41 = *((_DWORD *)v63 + v54 + 30);
      }
      v42 = *(_BYTE *)(v25 + a1 + 556);
      v43 = guard_dispatch_icall_no_overrides(v66);
      *((_QWORD *)&v68 + 1) = __PAIR64__(v27, v35);
      if ( v40 > v43 )
      {
        v40 = v43;
      }
      *(_QWORD *)&v68 = __PAIR64__(v60, v43);
      *(_QWORD *)&v69 = __PAIR64__(v41, v40);
      v18 = v62;
      BYTE4(v70) = 0;
      *(_WORD *)((char *)&v70 + 5) = 0;
      LODWORD(v70) = v42 == 0;
      HIBYTE(v70) = BYTE1(v70);
      v67 = v64;
      v9 = 1;
      DWORD2(v69) = *(_DWORD *)(v25 + a1 + 548);
      HIDWORD(v69) = *(_DWORD *)(v25 + a1 + 564);
      if ( !v62 )
      {
        v49 = BYTE1(v70);
        if ( *(_QWORD *)(a1 + 408) )
        {
          v49 = 1;
        }
        BYTE1(v70) = v49;
      }
      v14 = v55;
      v20 = &v67;
      v17 = v65;
      v16 = v61;
    }
    v21 = 56LL * v18;
    if ( !*(_BYTE *)(a1 + 1212)
      && (v22 = *((_BYTE *)v20 + 48), *(_BYTE *)(v21 + a1 + 856) == v22)
      && *(_DWORD *)(v21 + a1 + 832) == *((_DWORD *)v20 + 6)
      && *(_DWORD *)(v21 + a1 + 836) == *((_DWORD *)v20 + 7)
      && *(_DWORD *)(v21 + a1 + 844) == *((_DWORD *)v20 + 9)
      && *(_DWORD *)(v21 + a1 + 848) == *((_DWORD *)v20 + 10)
      && *(_QWORD *)(v21 + a1 + 808) == *(_QWORD *)v20
      && *(_QWORD *)(v21 + a1 + 816) == *((_QWORD *)v20 + 1)
      && v14 == *(_DWORD *)(a1 + 528)
      && (v22
       || *(_DWORD *)(v21 + a1 + 840) == *((_DWORD *)v20 + 8) && *(_DWORD *)(v21 + a1 + 824) == *((_DWORD *)v20 + 4)) )
    {
      v23 = v53;
    }
    else
    {
      v23 = 1;
      v53 = 1;
      *(_OWORD *)(v21 + a1 + 808) = *v20;
      *(_OWORD *)(v21 + a1 + 824) = v20[1];
      *(_OWORD *)(v21 + a1 + 840) = v20[2];
      *(_QWORD *)(v21 + a1 + 856) = *((_QWORD *)v20 + 6);
    }
    ++v16;
    v15 = v18;
    ++v17;
    v61 = v16;
    v65 = v17;
  }
  while ( v16 < 7 );
  if ( v23 )
  {
    v51 = v55;
    if ( *(_DWORD *)(a1 + 804) != -1 )
    {
      v9 = *(_DWORD *)(a1 + 804) + 1;
    }
    *(_DWORD *)(a1 + 804) = v9;
    *(_BYTE *)(a1 + 1212) = 0;
    *(_DWORD *)(a1 + 528) = v51;
    *(LARGE_INTEGER *)(a1 + 1200) = KeQueryPerformanceCounter(0LL);
    *(_DWORD *)(a1 + 1208) = 0;
    PpmEventDomainPerfStateChange(a1);
    PpmEventQosClassPerfSelection(a1, 0);
  }
  return v23;
}
