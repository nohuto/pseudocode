/*
 * XREFs of InitPerfStatesInternal
 * Callers:
 *     RegisterHvPerfStatesCounters
 *     RegisterKernelPerfStates
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     CalculatePercentageCap
 *     DisplayKernelPerfStates
 *     EnumerateNextDevice
 *     GetLogicalProcessorIndex
 *     GetPerfDomain
 *     GetRegistryDwordValue
 *     InitCommonPerfStateContext
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall InitPerfStatesInternal(__int64 a1, int (__fastcall *a2)(_QWORD *))
{
  unsigned int v2; // eax
  __int64 v4; // rcx
  _QWORD *inited; // rbx
  unsigned int *v6; // r12
  _QWORD *v7; // rsi
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  unsigned int v10; // edi
  char *v11; // r13
  int v12; // eax
  bool v13; // zf
  void *v14; // rax
  _DWORD *v15; // r8
  _DWORD *v16; // r11
  __int64 v17; // r13
  __int64 v18; // rcx
  _DWORD *v19; // r12
  __int64 v20; // r9
  __int64 v21; // rax
  int v22; // r10d
  unsigned int v23; // r11d
  __int64 v24; // rdx
  unsigned int v25; // r9d
  int v26; // r13d
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // al
  __int64 v31; // rdx
  unsigned int v32; // edx
  unsigned int i; // ecx
  __int64 v34; // rdx
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  void *v39; // rax
  __int64 v40; // r8
  _QWORD *v41; // r15
  char *v42; // r14
  __int64 v43; // r13
  __int64 v44; // r12
  unsigned int v45; // eax
  int v47; // [rsp+30h] [rbp-39h]
  __int64 v48; // [rsp+38h] [rbp-31h] BYREF
  PVOID P; // [rsp+40h] [rbp-29h]
  char *Pool2; // [rsp+48h] [rbp-21h]
  __int64 v51; // [rsp+50h] [rbp-19h]
  _OWORD v52[6]; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v53; // [rsp+D0h] [rbp+67h]
  __int64 v54; // [rsp+D0h] [rbp+67h]
  __int64 v55; // [rsp+D0h] [rbp+67h]
  __int64 v57; // [rsp+E0h] [rbp+77h] BYREF
  int PerfDomain; // [rsp+E8h] [rbp+7Fh]

  v2 = 0;
  v48 = 0LL;
  LODWORD(v57) = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 280);
  inited = 0LL;
  v6 = 0LL;
  v53 = 0;
  v7 = 0LL;
  v8 = 0;
  memset(v52, 0, 32);
  if ( (v4 & 0x70000000) != 0 )
  {
    v6 = *(unsigned int **)(((v4 & 0x40000000 | 0xE00000000uLL) >> 27) + a1);
    v2 = 0;
    v8 = *v6;
  }
  if ( (v4 & 0x3300000) != 0 )
  {
    v2 = **(_DWORD **)(a1 + 504);
    v53 = v2;
  }
  v9 = v2 + v8;
  if ( !(v2 + v8) )
  {
    return (unsigned int)-1073741823;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400165E8,
    0LL);
  PerfDomain = GetPerfDomain(a1, (__int64)v52, &v57);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(592 * PerfDomain), (ULONG)1919119952);
  v11 = Pool2;
  if ( Pool2
    && (P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * v9, (ULONG)1919119952)) != 0LL
    && (v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, (ULONG)1919119952)) != 0LL
    && (inited = AllocateAndInitKernelPerfStatesRegistration(a1, PerfDomain, 1)) != 0LL )
  {
    v12 = v57;
    *((_DWORD *)inited + 6) = 100;
    inited[59] = PerfControlPTStates;
    *((_WORD *)inited + 2) = v12;
    *((_WORD *)inited + 3) = 257;
    *((_BYTE *)inited + 52) = 0;
    v47 = v12;
    if ( dword_140016F08 == 1 || v12 == 252 || (v13 = v12 == 1, v14 = PerfControlPTStatesHidden, v13) )
    {
      v14 = PerfControlPTStatesHiddenSwAll;
    }
    inited[60] = v14;
    inited[57] = PerfSelectionPTStates;
    inited[56] = PerfTargetPTStates;
    v7[7] = P;
    inited[7] = 0LL;
    inited[8] = 100LL;
    if ( v8 && v6 )
    {
      v15 = v6 + 2;
      inited[49] = *(_QWORD *)(a1 + 352);
      v16 = v6 + 2;
      inited[50] = *(_QWORD *)(a1 + 360);
      *((_DWORD *)inited + 5) = v6[2];
      v17 = v8;
      LODWORD(v57) = v6[12 * v8 - 9];
      *v7 = *(_QWORD *)(a1 + 296);
      v7[4] = *(_QWORD *)(a1 + 328);
      v7[3] = *(_QWORD *)(a1 + 312);
      v7[5] = a1 + 424;
      inited[8] = v6[2];
      v18 = 0LL;
      inited[7] = v6[12 * v8 - 10];
      v19 = (_DWORD *)inited + 5;
      do
      {
        v20 = v7[7];
        *(_DWORD *)(v18 + v20 + 16) = *v15;
        *(_BYTE *)(v18 + v20 + 24) = (unsigned int)(100 * *v15) / *v19;
        *(_QWORD *)(v18 + v20) = *((_QWORD *)v15 + 2);
        *(_DWORD *)(v18 + v20 + 20) = v15[1];
        *(_QWORD *)(v18 + v20 + 8) = *((_QWORD *)v15 + 3);
        *(_BYTE *)(v18 + v20 + 25) = 1;
        *(_WORD *)(v18 + v20 + 26) = *((_WORD *)v15 + 4);
        if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0 )
        {
          *(_QWORD *)(v18 + v20) = v16;
          *(_QWORD *)(v18 + v20 + 8) = 0LL;
        }
        v16 += 12;
        v18 += 32LL;
        v15 += 12;
        --v17;
      }
      while ( v17 );
      v21 = v7[7];
      v11 = Pool2;
      v22 = *(_DWORD *)(32LL * (v8 - 1) + v21 + 16);
LABEL_28:
      v23 = v53;
      v24 = v21;
      if ( v53 )
      {
        v25 = 0;
        v26 = v57;
        v27 = 0LL;
        v7[1] = *(_QWORD *)(a1 + 304);
        v7[2] = *(_QWORD *)(a1 + 320);
        v7[6] = a1 + 480;
        do
        {
          v28 = *(_QWORD *)(a1 + 504);
          v57 = v7[7];
          v54 = v28;
          v51 = 32LL * (v8 + v25);
          v29 = v51;
          LODWORD(v28) = *(_DWORD *)(v27 + v28 + 4) * v22 / 0x64u;
          *(_DWORD *)(v51 + v57 + 16) = v28;
          v30 = (unsigned int)(100 * v28) / *v19;
          v31 = v57;
          *(_BYTE *)(v29 + v57 + 24) = v30;
          *(_QWORD *)(v29 + v31) = *(unsigned int *)(v27 + v54 + 16);
          *(_QWORD *)(v29 + v31 + 8) = *(unsigned int *)(v27 + v54 + 20);
          *(_BYTE *)(v29 + v31 + 25) = 2;
          *(_WORD *)(v29 + v31 + 26) = *(_WORD *)(v27 + v54 + 12);
          v32 = *(_DWORD *)(v27 + v54 + 8);
          if ( !v32 )
          {
            v29 = v51;
            v32 = *(_DWORD *)(v27 + v54 + 4) * v26 / 0x64u;
          }
          ++v25;
          v27 += 20LL;
          *(_DWORD *)(v29 + v57 + 20) = v32;
        }
        while ( v25 < v23 );
        v21 = v7[7];
        v11 = Pool2;
        v24 = v21;
      }
      for ( i = 1; i < v9; ++i )
      {
        v21 = v24;
        if ( !*(_BYTE *)(32LL * i + v24 + 24) )
        {
          v9 = i;
          break;
        }
      }
      *((_DWORD *)v7 + 16) = v9;
      v34 = v9 - 1;
      if ( v9 <= v8 )
      {
        v35 = 0;
        v8 = v9;
        v36 = v21 + 32LL * (unsigned int)v34;
      }
      else
      {
        v35 = v9 - v8;
        v36 = v7[7] + 32LL * v8;
      }
      *((_DWORD *)v7 + 17) = v8;
      *((_DWORD *)v7 + 18) = v35;
      *((_DWORD *)inited + 7) = *(unsigned __int8 *)(v36 + 24);
      *((_DWORD *)inited + 8) = *(unsigned __int8 *)(32LL * (unsigned int)v34 + v7[7] + 24);
      v37 = *(_QWORD *)(a1 + 344);
      if ( v37 )
      {
        inited[47] = v37;
      }
      v38 = inited[71];
      *(_DWORD *)(v38 + 12) = 0;
      if ( *(_QWORD *)(a1 + 336) )
      {
        v39 = PerfReadWrappingCounter;
        v40 = 0x10000LL;
        if ( !_bittest64((const signed __int64 *)(a1 + 280), 0x27u) )
        {
          v39 = PerfReadActualMasterCount;
        }
        LOBYTE(v34) = 1;
      }
      else
      {
        LOBYTE(v34) = 0;
        v39 = PerfStatesInstantaneousFrequency;
        v40 = 100LL;
      }
      *(_QWORD *)v38 = v39;
      *(_BYTE *)(v38 + 16) = v34;
      *(_BYTE *)(v38 + 17) = v34;
      *(_DWORD *)(v38 + 8) = v40;
      DisplayKernelPerfStates((__int64)inited, v34, v40);
      v41 = (_QWORD *)inited[73];
      v55 = inited[72];
      ResetEnumerationContext((__int64 *)v52);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v52, &v48) )
      {
        v42 = v11 + 44;
        v43 = v55;
        do
        {
          v44 = v48;
          v45 = CalculatePercentageCap((__int64)v7, *(_DWORD *)(v48 + 464), *(_DWORD *)(v48 + 512));
          InitCommonPerfStateContext(v44, (__int64 *)(v42 - 44), v43, v45, v45 < 0x64 ? 2 : 0);
          *(_QWORD *)(a1 + 216) = v42 - 44;
          *(_QWORD *)(v42 + 12) = v7;
          *(_DWORD *)v42 = 100;
          if ( *(_QWORD *)(a1 + 336) )
          {
            *v41 = v42 + 20;
            *((_DWORD *)v42 + 21) = GetLogicalProcessorIndex(v44);
            *(_QWORD *)(v42 + 68) = *(_QWORD *)(a1 + 336);
          }
          else
          {
            *v41 = v42 - 44;
          }
          ++v41;
          v42 += 592;
          v43 += 32LL;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v52, &v48) );
        v11 = Pool2;
      }
      if ( (*(_DWORD *)(a1 + 280) & 0x400000) != 0 && (v47 == 254 || PerfDomain == 1) )
      {
        *(_WORD *)((char *)inited + 11) = 257;
        *((_DWORD *)inited + 12) = 1000;
      }
      if ( a2(inited) >= 0 )
      {
        ResetEnumerationContext((__int64 *)v52);
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v52, &v48) )
        {
          *(_QWORD *)(v48 + 224) = v11;
          v11 += 592;
        }
        v7 = 0LL;
        P = 0LL;
        v11 = 0LL;
      }
      v10 = 0;
      goto LABEL_66;
    }
    v19 = (_DWORD *)inited + 5;
    *((_DWORD *)inited + 5) = 0;
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\Hardware\\Description\\System\\CentralProcessor\\0",
      L"~MHz",
      (_DWORD *)inited + 5);
    v22 = *((_DWORD *)inited + 5);
    if ( v22 )
    {
      LODWORD(v57) = 1000 * v22;
      v21 = v7[7];
      goto LABEL_28;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Cu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCFFFFFFuLL;
    v10 = -1073741823;
  }
  else
  {
    v10 = -1073741670;
  }
LABEL_66:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  if ( inited )
  {
    ExFreePoolWithTag(inited, (ULONG)1919119952);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, (ULONG)1919119952);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, (ULONG)1919119952);
  }
  return v10;
}
