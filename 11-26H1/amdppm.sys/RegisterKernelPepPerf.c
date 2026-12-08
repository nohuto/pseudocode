/*
 * XREFs of RegisterKernelPepPerf
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateAndInitKernelPerfStatesRegistration
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     InitCommonPerfStateContext
 *     PepNotifyPerfConstraints
 *     PepTranslateLimitReason
 *     ResetEnumerationContext
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall RegisterKernelPepPerf(__int64 a1)
{
  void (__fastcall *v2)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  char *Pool2; // r15
  int v6; // edi
  BOOL v7; // r13d
  int PerfDomain; // eax
  _BYTE *v9; // r14
  char *v10; // r12
  __int64 v11; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  USHORT v14; // r9
  int v15; // edi
  _QWORD *inited; // rax
  int v17; // ecx
  bool v18; // al
  bool v19; // al
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // r12
  _QWORD *v24; // r14
  char *v25; // rdi
  int v26; // r10d
  int v27; // esi
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rdx
  void *v33; // rax
  int v34; // eax
  bool v35; // zf
  __int64 v36; // rcx
  void *v37; // rax
  __int64 v38; // r10
  int v40; // [rsp+30h] [rbp-48h]
  __int64 v41; // [rsp+38h] [rbp-40h] BYREF
  __int64 v42; // [rsp+40h] [rbp-38h]
  _OWORD v43[3]; // [rsp+48h] [rbp-30h] BYREF
  int v45; // [rsp+C8h] [rbp+50h] BYREF
  int v46; // [rsp+D0h] [rbp+58h]
  int v47; // [rsp+D8h] [rbp+60h]

  memset(v43, 0, 32);
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v41 = 0LL;
  v45 = 0;
  v2(WdfDriverGlobals, qword_1400165E8, 0LL);
  v3 = *(_QWORD *)(a1 + 1184);
  v4 = 0LL;
  Pool2 = 0LL;
  v42 = v3;
  v40 = *(_DWORD *)(v3 + 20);
  if ( v40 )
  {
    v46 = *(_DWORD *)(v3 + 52);
    v7 = v46 != -1;
    PerfDomain = GetPerfDomain(a1, (__int64)v43, &v45);
    v9 = *(_BYTE **)(a1 + 560);
    v47 = PerfDomain;
    if ( !v9 || !v9[48] )
    {
      v9 = 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    ResetEnumerationContext((__int64 *)v43);
    v10 = Pool2 + 40;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v43, &v41) )
    {
      v11 = v41;
      *((_QWORD *)v10 + 1) = *(_QWORD *)(v41 + 1120);
      *(_QWORD *)v10 = *(_QWORD *)(v11 + 1184);
      v6 = PepNotifyPerfConstraints(v11, (_DWORD *)v10 + 6, (_DWORD *)v10 + 4);
      if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_68;
        }
        v14 = 47;
        goto LABEL_19;
      }
      v12 = *(_DWORD *)(v3 + 8);
      v13 = *((_DWORD *)v10 + 6);
      if ( v13 > v12 || v13 < *(_DWORD *)(v3 + 16) )
      {
        v6 = -1073741811;
        goto LABEL_68;
      }
      *((_DWORD *)v10 + 7) = 100 * v13 / v12;
      v10 += 72;
    }
    v15 = v47;
    inited = AllocateAndInitKernelPerfStatesRegistration(a1, v47, v7 + 1);
    v4 = inited;
    if ( inited )
    {
      v17 = v45;
      *((_WORD *)inited + 2) = v45;
      if ( *(_BYTE *)(v3 + 37) )
      {
        inited[59] = PepPerfStateControlHandler;
        inited[56] = PepPerfStateTargetHandler;
        inited[57] = PepPerfStateSelectionHandler;
        if ( (*(_DWORD *)(a1 + 280) & 0x400000) != 0 && (v17 == 254 || v15 == 1) && v9 && v9[58] )
        {
          *((_BYTE *)inited + 11) = 1;
          v18 = !_bittest64((const signed __int64 *)(a1 + 280), 0x22u) || !v9[57];
          *((_BYTE *)v4 + 12) = v18;
          *((_DWORD *)v4 + 12) = 1000;
        }
      }
      else
      {
        inited[59] = PepPerfControlHandler;
        inited[56] = PerfTargetDefaultHandler;
        inited[57] = PepPerfSelectionHandler;
        inited[48] = PepSetTimeWindow;
      }
      *((_BYTE *)v4 + 6) = 0;
      v19 = v9 && v9[59];
      *((_BYTE *)v4 + 7) = v19;
      *((_DWORD *)v4 + 5) = v40;
      *((_DWORD *)v4 + 6) = *(_DWORD *)(v3 + 24);
      v20 = *(_DWORD *)(v3 + 28);
      *((_DWORD *)v4 + 7) = v20;
      v21 = *(_DWORD *)(v3 + 32);
      *((_DWORD *)v4 + 8) = v21;
      if ( !v20 )
      {
        *((_DWORD *)v4 + 7) = 1;
      }
      if ( !v21 )
      {
        *((_DWORD *)v4 + 8) = 1;
      }
      v4[7] = *(unsigned int *)(v3 + 16);
      v4[8] = *(unsigned int *)(v3 + 8);
      if ( *(_BYTE *)(v3 + 37) )
      {
        v22 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 4LL);
      }
      else
      {
        v22 = (unsigned int)(*(_DWORD *)(v3 + 4) * v40 + (*(_DWORD *)(v3 + 8) >> 1)) / *(_DWORD *)(v3 + 8);
      }
      *((_DWORD *)v4 + 11) = v22;
      if ( *(_BYTE *)(v3 + 36) )
      {
        *((_BYTE *)v4 + 9) = 1;
      }
      *((_BYTE *)v4 + 52) = *(_BYTE *)v3;
      if ( *(_BYTE *)v3 == 1 )
      {
        v4[52] = AcpiCStateIdleComplete;
      }
      v23 = v4[72];
      v24 = (_QWORD *)v4[73];
      v25 = Pool2;
      ResetEnumerationContext((__int64 *)v43);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v43, &v41) )
      {
        v27 = v46;
        do
        {
          v28 = PepTranslateLimitReason(*((_DWORD *)v25 + 14));
          InitCommonPerfStateContext(v41, (__int64 *)v25, v23, *((_DWORD *)v25 + 17), v28);
          *(_QWORD *)(a1 + 216) = v25;
          *v24++ = v25;
          if ( v27 != -1 )
          {
            *v24++ = v25;
          }
          v23 += 32LL;
          v25 += 72;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v43, &v41) );
        v3 = v42;
        v26 = 1;
      }
      v29 = *(unsigned int *)(v3 + 48);
      v30 = 100LL;
      v31 = v4[71];
      *(_DWORD *)(v31 + 12) = 0;
      *(_BYTE *)(v31 + 16) = v26 & *(_BYTE *)(v3 + 8 * v29 + 56);
      v32 = *(_DWORD *)(v3 + 8 * v29 + 56) & 6;
      *(_BYTE *)(v31 + 17) = (_DWORD)v32 == 2;
      *(_BYTE *)(v31 + 18) = v26 & (*(_DWORD *)(v3 + 8 * v29 + 56) >> 7);
      v33 = PepInstantaneousFrequencyRead;
      if ( (_DWORD)v32 == 2 )
      {
        v33 = PepDifferentialFrequencyRead;
      }
      *(_QWORD *)v31 = v33;
      v34 = 100;
      if ( (_DWORD)v32 == 2 )
      {
        v34 = 0x10000;
      }
      v35 = v46 == -1;
      *(_DWORD *)(v31 + 8) = v34;
      *((_DWORD *)v4 + 9) = v26;
      if ( !v35 )
      {
        v36 = *(unsigned int *)(v3 + 52);
        v31 = v4[71];
        *(_DWORD *)(v31 + 36) = v26;
        *(_BYTE *)(v31 + 40) = v26 & *(_BYTE *)(v3 + 8 * v36 + 56);
        v32 = *(_DWORD *)(v3 + 8 * v36 + 56) & 6;
        *(_BYTE *)(v31 + 41) = (_DWORD)v32 == 2;
        *(_BYTE *)(v31 + 42) = v26 & (*(_DWORD *)(v3 + 8 * v36 + 56) >> 7);
        v37 = PepInstantaneousPerfRead;
        if ( (_DWORD)v32 == 2 )
        {
          v37 = PepDifferentialPerfRead;
          v30 = 0x10000LL;
        }
        *(_QWORD *)(v31 + 24) = v37;
        *(_DWORD *)(v31 + 32) = v30;
        *((_DWORD *)v4 + 9) += v26;
      }
      *((_BYTE *)v4 + 15) = v26;
      v6 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))qword_140016908)(v4, v32, v31, v30);
      if ( v6 >= 0 )
      {
        ResetEnumerationContext((__int64 *)v43);
        if ( !(unsigned int)EnumerateNextDevice((__int64 *)v43, &v41) )
        {
          Pool2 = 0LL;
          do
          {
            *(_QWORD *)(v41 + 1192) = v38;
          }
          while ( !(unsigned int)EnumerateNextDevice((__int64 *)v43, &v41) );
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 48;
LABEL_19:
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          v14,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v6);
      }
    }
    else
    {
LABEL_9:
      v6 = -1073741670;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids);
    }
    v6 = -1073741823;
  }
LABEL_68:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400165E8);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, (ULONG)1919119952);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, (ULONG)1919119952);
  }
  return (unsigned int)v6;
}
