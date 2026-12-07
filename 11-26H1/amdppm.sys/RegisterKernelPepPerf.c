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
  __int64 v26; // rdx
  int v27; // r10d
  int v28; // esi
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // rdx
  void *v34; // rax
  int v35; // eax
  bool v36; // zf
  __int64 v37; // rcx
  void *v38; // rax
  __int64 v39; // r10
  int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+38h] [rbp-40h] BYREF
  __int64 v43; // [rsp+40h] [rbp-38h]
  _OWORD v44[3]; // [rsp+48h] [rbp-30h] BYREF
  int v46; // [rsp+C8h] [rbp+50h] BYREF
  int v47; // [rsp+D0h] [rbp+58h]
  int v48; // [rsp+D8h] [rbp+60h]

  memset(v44, 0, 32);
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v42 = 0LL;
  v46 = 0;
  v2(WdfDriverGlobals, qword_1400165E8, 0LL);
  v3 = *(_QWORD *)(a1 + 1184);
  v4 = 0LL;
  Pool2 = 0LL;
  v43 = v3;
  v41 = *(_DWORD *)(v3 + 20);
  if ( v41 )
  {
    v47 = *(_DWORD *)(v3 + 52);
    v7 = v47 != -1;
    PerfDomain = GetPerfDomain(a1, (__int64)v44, &v46);
    v9 = *(_BYTE **)(a1 + 560);
    v48 = PerfDomain;
    if ( !v9 || !v9[48] )
    {
      v9 = 0LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(72 * PerfDomain), (ULONG)1919119952);
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    ResetEnumerationContext((__int64 *)v44);
    v10 = Pool2 + 40;
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v44, &v42) )
    {
      v11 = v42;
      *((_QWORD *)v10 + 1) = *(_QWORD *)(v42 + 1120);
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
    v15 = v48;
    inited = AllocateAndInitKernelPerfStatesRegistration(a1, v48, v7 + 1);
    v4 = inited;
    if ( inited )
    {
      v17 = v46;
      *((_WORD *)inited + 2) = v46;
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
      *((_DWORD *)v4 + 5) = v41;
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
        v22 = (unsigned int)(*(_DWORD *)(v3 + 4) * v41 + (*(_DWORD *)(v3 + 8) >> 1)) / *(_DWORD *)(v3 + 8);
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
      ResetEnumerationContext((__int64 *)v44);
      if ( !(unsigned int)EnumerateNextDevice((__int64 *)v44, &v42) )
      {
        v28 = v47;
        do
        {
          v29 = PepTranslateLimitReason(*((_DWORD *)v25 + 14), v26);
          InitCommonPerfStateContext(v42, (__int64 *)v25, v23, *((_DWORD *)v25 + 17), v29);
          *(_QWORD *)(a1 + 216) = v25;
          *v24++ = v25;
          if ( v28 != -1 )
          {
            *v24++ = v25;
          }
          v23 += 32LL;
          v25 += 72;
        }
        while ( !(unsigned int)EnumerateNextDevice((__int64 *)v44, &v42) );
        v3 = v43;
        v27 = 1;
      }
      v30 = *(unsigned int *)(v3 + 48);
      v31 = 100LL;
      v32 = v4[71];
      *(_DWORD *)(v32 + 12) = 0;
      *(_BYTE *)(v32 + 16) = v27 & *(_BYTE *)(v3 + 8 * v30 + 56);
      v33 = *(_DWORD *)(v3 + 8 * v30 + 56) & 6;
      *(_BYTE *)(v32 + 17) = (_DWORD)v33 == 2;
      *(_BYTE *)(v32 + 18) = v27 & (*(_DWORD *)(v3 + 8 * v30 + 56) >> 7);
      v34 = PepInstantaneousFrequencyRead;
      if ( (_DWORD)v33 == 2 )
      {
        v34 = PepDifferentialFrequencyRead;
      }
      *(_QWORD *)v32 = v34;
      v35 = 100;
      if ( (_DWORD)v33 == 2 )
      {
        v35 = 0x10000;
      }
      v36 = v47 == -1;
      *(_DWORD *)(v32 + 8) = v35;
      *((_DWORD *)v4 + 9) = v27;
      if ( !v36 )
      {
        v37 = *(unsigned int *)(v3 + 52);
        v32 = v4[71];
        *(_DWORD *)(v32 + 36) = v27;
        *(_BYTE *)(v32 + 40) = v27 & *(_BYTE *)(v3 + 8 * v37 + 56);
        v33 = *(_DWORD *)(v3 + 8 * v37 + 56) & 6;
        *(_BYTE *)(v32 + 41) = (_DWORD)v33 == 2;
        *(_BYTE *)(v32 + 42) = v27 & (*(_DWORD *)(v3 + 8 * v37 + 56) >> 7);
        v38 = PepInstantaneousPerfRead;
        if ( (_DWORD)v33 == 2 )
        {
          v38 = PepDifferentialPerfRead;
          v31 = 0x10000LL;
        }
        *(_QWORD *)(v32 + 24) = v38;
        *(_DWORD *)(v32 + 32) = v31;
        *((_DWORD *)v4 + 9) += v27;
      }
      *((_BYTE *)v4 + 15) = v27;
      v6 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, __int64))qword_140016908)(v4, v33, v32, v31);
      if ( v6 >= 0 )
      {
        ResetEnumerationContext((__int64 *)v44);
        if ( !(unsigned int)EnumerateNextDevice((__int64 *)v44, &v42) )
        {
          Pool2 = 0LL;
          do
          {
            *(_QWORD *)(v42 + 1192) = v39;
          }
          while ( !(unsigned int)EnumerateNextDevice((__int64 *)v44, &v42) );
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
