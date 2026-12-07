/*
 * XREFs of ACPIThermalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIGet
 *     ACPIThermalBuildConstraints
 *     ACPIThermalCheckNativeTemperatureSupport
 *     ACPIThermalCheckPolicySupport
 *     ACPIThermalGetOverrideHandle
 *     ACPIThermalGetParameter
 *     ACPIThermalLoop
 *     ACPIThermalReadTemperature
 *     ACPIThermalStopZoneWorker
 *     ACPIThermalUpdateConstraints
 *     AMLIDereferenceHandleEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Dddqssdddd
 *     WPP_RECORDER_SF_ddqssdddd
 *     WPP_RECORDER_SF_Dqssdddd
 *     WPP_RECORDER_SF_dqssdddd
 */

void __fastcall ACPIThermalWorker(__int64 a1, int a2)
{
  int v2; // r12d
  __int64 v4; // rsi
  __int64 *v5; // r14
  void *v6; // r15
  const char *v7; // r14
  const char *v8; // rbx
  __int64 v9; // rax
  const char *v10; // r10
  const char *v11; // rbx
  __int64 v12; // rax
  const char *v13; // r10
  const char *v14; // r13
  __int64 v15; // rax
  const char *v16; // r15
  const char *v17; // r13
  __int64 v18; // rax
  const char *v19; // r15
  void *v20; // r15
  int Parameter; // eax
  unsigned __int64 v22; // rcx
  LARGE_INTEGER v23; // rax
  const char *v24; // rbx
  __int64 v25; // rax
  const char *v26; // r10
  const char *v27; // r13
  __int64 v28; // rax
  const char *v29; // r15
  const char *v30; // r13
  __int64 v31; // rax
  const char *v32; // r15
  const char *v33; // r13
  __int64 v34; // rax
  const char *v35; // r15
  void *v36; // r12
  __int64 v37; // rbx
  const char *v38; // r13
  __int64 v39; // rax
  const char *v40; // r11
  int v41; // eax
  unsigned __int64 v42; // rbx
  int v43; // eax
  unsigned __int64 v44; // rbx
  __int64 *v45; // rcx
  PVOID v46; // r15
  const char *v47; // rbx
  __int64 v48; // rax
  const char *v49; // r10
  __int64 v50; // rax
  const char *v51; // r15
  _WORD *v52; // rcx
  NTSTATUS v53; // eax
  unsigned int i; // ebx
  __int64 *v55; // rax
  volatile signed __int32 *v56; // r15
  __int64 *v57; // rbx
  __int64 *v58; // rax
  volatile signed __int32 *v59; // rbx
  _WORD *v60; // rdx
  __int64 v61; // r8
  __int16 v62; // ax
  int v63; // eax
  __int64 *v64; // rcx
  PVOID v65; // r15
  LARGE_INTEGER v66; // r13
  const char *v67; // rbx
  __int64 v68; // rax
  const char *v69; // r10
  int Timeout; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v71; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER Time; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v73; // [rsp+90h] [rbp-70h]
  PVOID v74; // [rsp+98h] [rbp-68h] BYREF
  HANDLE OverrideHandle; // [rsp+A0h] [rbp-60h]
  unsigned int v76; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v78[10]; // [rsp+B8h] [rbp-48h] BYREF
  int v79; // [rsp+E0h] [rbp-20h]
  int v80; // [rsp+E4h] [rbp-1Ch]
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-18h] BYREF
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-10h] BYREF
  int v83[4]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v84[2]; // [rsp+110h] [rbp+10h] BYREF

  v79 = a2;
  Interval.QuadPart = 0LL;
  memset(v84, 0, 28);
  v74 = 0LL;
  v76 = 0;
  P = 0LL;
  v2 = a2;
  v71 = 0LL;
  *(_OWORD *)v83 = 0LL;
  v73 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  if ( (a2 & 0x2000) != 0 )
  {
    ACPIThermalStopZoneWorker(a1);
  }
  if ( (*(_DWORD *)(a1 + 192) & 0x8000000) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 200);
    v5 = *(__int64 **)(a1 + 760);
    v80 = v2 & 0x202;
    if ( (v2 & 0x202) != 0 )
    {
      IoCancelIrp(*(PIRP *)(v4 + 208));
    }
    if ( (v2 & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    qmemcpy(v78, "_AL0_AL1_AL2_AL3_AL4_AL5_AL6_AL7_AL8_AL9", sizeof(v78));
    *(_BYTE *)(v4 + 273) = ACPIThermalCheckPolicySupport(a1) >= 0;
    v53 = ACPIThermalCheckNativeTemperatureSupport(a1);
    *(_DWORD *)(v4 + 100) = 1;
    *(_BYTE *)(v4 + 274) = v53 >= 0;
    for ( i = 0; i < 0xA; ++i )
    {
      v55 = AMLIGetNamedChild(v5, v78[i]);
      v56 = (volatile signed __int32 *)v55;
      if ( !v55 )
      {
        break;
      }
      ACPIThermalBuildConstraints(v55, a1, 0, i);
      AMLIDereferenceHandleEx(v56);
    }
    v57 = AMLIGetNamedChild(v5, 1280528479);
    if ( v57 )
    {
      ACPIThermalBuildConstraints(v57, a1, 1, 1u);
      AMLIDereferenceHandleEx((volatile signed __int32 *)v57);
      *(_BYTE *)(v4 + 33) = 1;
    }
    v58 = AMLIGetNamedChild(v5, 1146770527);
    v59 = (volatile signed __int32 *)v58;
    if ( v58 )
    {
      ACPIThermalBuildConstraints(v58, a1, 1, 0);
      AMLIDereferenceHandleEx(v59);
      *(_BYTE *)(v4 + 33) = 1;
    }
    *(_QWORD *)(v4 + 120) = AMLIGetNamedChild(v5, 1230259295);
    v74 = 0LL;
    if ( (int)ACPIGet((__int64 *)a1, 1381258079, 402718728, 0LL, 0, 0LL, 0LL, (__int64)&v74, (__int64)&v76) < 0 )
    {
      goto LABEL_7;
    }
    if ( v76 > 2 && (v76 & 1) == 0 )
    {
      v52 = v74;
      if ( *((_WORD *)v74 + ((unsigned __int64)v76 >> 1) - 1) )
      {
        goto LABEL_101;
      }
      *(_OWORD *)(v4 + 304) = 0LL;
      if ( !v52 )
      {
LABEL_84:
        v52 = 0LL;
        v74 = 0LL;
        goto LABEL_101;
      }
      v60 = v52;
      v61 = 0x7FFFLL;
      while ( *v60 )
      {
        ++v60;
        if ( !--v61 )
        {
          goto LABEL_100;
        }
      }
      if ( v4 != -304 )
      {
        *(_QWORD *)(v4 + 312) = v52;
        v62 = 2 * (0x7FFF - v61);
        *(_WORD *)(v4 + 304) = v62;
        *(_WORD *)(v4 + 306) = v62 + 2;
        goto LABEL_84;
      }
    }
LABEL_100:
    v52 = v74;
LABEL_101:
    if ( v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
LABEL_7:
    if ( (v2 & 0x101) != 0 )
    {
      ACPIThermalUpdateConstraints(a1);
    }
    if ( (v2 & 4) != 0 )
    {
      qmemcpy(v78, "_AC0_AC1_AC2_AC3_AC4_AC5_AC6_AC7_AC8_AC9", sizeof(v78));
      OverrideHandle = ACPIThermalGetOverrideHandle(a1);
      v6 = OverrideHandle;
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 826496095, &v71);
      v7 = byte_140073290;
      *(_DWORD *)(v4 + 4) = v71;
      Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      v8 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v9 = *(_QWORD *)(a1 + 8);
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(a1 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v10 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x17u,
          Timeout,
          *(_DWORD *)(v4 + 4),
          a1,
          v10,
          v8);
      }
      ACPIThermalGetParameter((__int64 *)a1, v6, 843273311, &v71);
      *(_DWORD *)(v4 + 8) = v71;
      Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      TimeFields = 0LL;
      v11 = byte_140073290;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v12 = *(_QWORD *)(a1 + 8);
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v13 = *(const char **)(a1 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v13 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x18u,
          Timeout,
          *(_DWORD *)(v4 + 8),
          a1,
          v13,
          v11);
      }
      ACPIThermalGetParameter((__int64 *)a1, v6, 1448300639, &v71);
      *(_DWORD *)(v4 + 20) = v71;
      Time = v73;
      v14 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v15 = *(_QWORD *)(a1 + 8);
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(a1 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v14 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v16 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 20) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x19u,
          Timeout,
          *(_DWORD *)(v4 + 20) / 0xAu,
          *(_DWORD *)(v4 + 20) % 0xAu,
          a1,
          v16,
          v14);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414677343, &v71);
      *(_DWORD *)(v4 + 28) = v71;
      Time = v73;
      v17 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v18 = *(_QWORD *)(a1 + 8);
      if ( (v18 & 0x200000000000LL) != 0 )
      {
        v19 = *(const char **)(a1 + 608);
        if ( (v18 & 0x400000000000LL) != 0 )
        {
          v17 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v19 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 28) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x1Au,
          Timeout,
          *(_DWORD *)(v4 + 28) / 0xAu,
          *(_DWORD *)(v4 + 28) % 0xAu,
          a1,
          v19,
          v17);
      }
      v20 = OverrideHandle;
      Parameter = ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1346786399, &v71);
      LODWORD(v22) = v71;
      *(_DWORD *)(v4 + 332) = v71;
      if ( Parameter < 0 )
      {
        v63 = ACPIThermalGetParameter((__int64 *)a1, v20, 1347638367, &v71);
        v22 = v71;
        *(_DWORD *)(v4 + 336) = v71;
        if ( v63 >= 0 )
        {
          v22 *= 100LL;
          v71 = v22;
        }
      }
      v23 = v73;
      *(_DWORD *)(v4 + 12) = v22;
      Time = v23;
      TimeFields = 0LL;
      v24 = byte_140073290;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v25 = *(_QWORD *)(a1 + 8);
      if ( (v25 & 0x200000000000LL) != 0 )
      {
        v26 = *(const char **)(a1 + 608);
        if ( (v25 & 0x400000000000LL) != 0 )
        {
          v24 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v26 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x1Bu,
          Timeout,
          *(_DWORD *)(v4 + 12),
          a1,
          v26,
          v24);
      }
      ACPIThermalGetParameter((__int64 *)a1, v20, 861029215, &v71);
      *(_DWORD *)(v4 + 24) = v71;
      Time = v73;
      v27 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v28 = *(_QWORD *)(a1 + 8);
      if ( (v28 & 0x200000000000LL) != 0 )
      {
        v29 = *(const char **)(a1 + 608);
        if ( (v28 & 0x400000000000LL) != 0 )
        {
          v27 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v29 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 24) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x1Cu,
          Timeout,
          *(_DWORD *)(v4 + 24) / 0xAu,
          *(_DWORD *)(v4 + 24) % 0xAu,
          a1,
          v29,
          v27);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414482015, &v71);
      *(_DWORD *)(v4 + 76) = v71;
      Time = v73;
      v30 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v31 = *(_QWORD *)(a1 + 8);
      if ( (v31 & 0x200000000000LL) != 0 )
      {
        v32 = *(const char **)(a1 + 608);
        if ( (v31 & 0x400000000000LL) != 0 )
        {
          v30 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v32 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 76) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x1Du,
          Timeout,
          *(_DWORD *)(v4 + 76) / 0xAu,
          *(_DWORD *)(v4 + 76) % 0xAu,
          a1,
          v32,
          v30);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1414811231, &v71);
      *(_DWORD *)(v4 + 104) = v71;
      Time = v73;
      v33 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v34 = *(_QWORD *)(a1 + 8);
      if ( (v34 & 0x200000000000LL) != 0 )
      {
        v35 = *(const char **)(a1 + 608);
        if ( (v34 & 0x400000000000LL) != 0 )
        {
          v33 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v35 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 104) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x1Eu,
          Timeout,
          *(_DWORD *)(v4 + 104) / 0xAu,
          *(_DWORD *)(v4 + 104) % 0xAu,
          a1,
          v35,
          v33);
      }
      v36 = OverrideHandle;
      v37 = 0LL;
      do
      {
        if ( (int)ACPIThermalGetParameter((__int64 *)a1, v36, v78[v37], &v71) < 0 )
        {
          break;
        }
        *(_DWORD *)(v4 + 4 * v37 + 36) = v71;
        Time = v73;
        v38 = byte_140073290;
        TimeFields = 0LL;
        RtlTimeToTimeFields(&Time, &TimeFields);
        v39 = *(_QWORD *)(a1 + 8);
        if ( (v39 & 0x200000000000LL) != 0 )
        {
          v40 = *(const char **)(a1 + 608);
          if ( (v39 & 0x400000000000LL) != 0 )
          {
            v38 = *(const char **)(a1 + 616);
          }
        }
        else
        {
          v40 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Dddqssdddd(
            WPP_GLOBAL_Control->AutoLogContext,
            *(_DWORD *)(v4 + 4 * v37 + 36) / 0xAu,
            (unsigned int)TimeFields.Minute,
            (unsigned int)TimeFields.Hour,
            Timeout,
            v37,
            *(_DWORD *)(v4 + 4 * v37 + 36) / 0xAu,
            *(_DWORD *)(v4 + 4 * v37 + 36) % 0xAu,
            a1,
            v40,
            v38);
        }
        v37 = (unsigned int)(v37 + 1);
      }
      while ( (unsigned int)v37 < 0xA );
      *(_BYTE *)(v4 + 32) = v37;
      v41 = ACPIThermalGetParameter((__int64 *)a1, v36, 1280593247, &v71);
      v2 = v79;
      if ( v41 < 0
        && (*(_DWORD *)(v4 + 128) & 2) != 0
        && (v64 = *(__int64 **)(a1 + 760),
            *(_OWORD *)v83 = 0LL,
            memset(v84, 0, sizeof(v84)),
            TimeFields = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID,
            (int)ACPIAmliEvaluateDsm(v64, (__int64)&TimeFields, 0, 1u, v83, &P) >= 0) )
      {
        v65 = P;
        if ( *((_WORD *)P + 1) == 1 )
        {
          v42 = *((unsigned int *)P + 4);
        }
        else
        {
          v42 = v71;
        }
        AMLIFreeDataBuffs((__int64)P);
        ExFreePoolWithTag(v65, 'RpcA');
      }
      else
      {
        v42 = v71;
      }
      v66 = v73;
      Time = v73;
      if ( v42 > 0x64 )
      {
        LODWORD(v42) = 100;
      }
      *(_DWORD *)(v4 + 80) = v42;
      v67 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v68 = *(_QWORD *)(a1 + 8);
      if ( (v68 & 0x200000000000LL) != 0 )
      {
        v69 = *(const char **)(a1 + 608);
        if ( (v68 & 0x400000000000LL) != 0 )
        {
          v67 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v69 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x20u,
          Timeout,
          *(_DWORD *)(v4 + 80),
          a1,
          v69,
          v67);
      }
      v43 = *(_DWORD *)(v4 + 128);
      v44 = 0LL;
      v71 = 0LL;
      if ( (v43 & 8) != 0 )
      {
        v45 = *(__int64 **)(a1 + 760);
        *(_OWORD *)v83 = 0LL;
        memset(v84, 0, sizeof(v84));
        TimeFields = (TIME_FIELDS)THRM_EXTENSIONS_DSM_UUID;
        if ( (int)ACPIAmliEvaluateDsm(v45, (__int64)&TimeFields, 0, 3u, v83, &P) >= 0 )
        {
          v46 = P;
          if ( *((_WORD *)P + 1) == 1 )
          {
            v44 = *((unsigned int *)P + 4);
          }
          AMLIFreeDataBuffs((__int64)P);
          ExFreePoolWithTag(v46, 'RpcA');
          if ( v44 > 0x64 )
          {
            v44 = 100LL;
          }
          v71 = v44;
        }
      }
      *(_DWORD *)(v4 + 84) = v44;
      Time = v66;
      v47 = byte_140073290;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v48 = *(_QWORD *)(a1 + 8);
      if ( (v48 & 0x200000000000LL) != 0 )
      {
        v49 = *(const char **)(a1 + 608);
        if ( (v48 & 0x400000000000LL) != 0 )
        {
          v47 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v49 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)TimeFields.Minute,
          (unsigned int)TimeFields.Hour,
          0x21u,
          Timeout,
          *(_DWORD *)(v4 + 84),
          a1,
          v49,
          v47);
      }
      ACPIThermalGetParameter((__int64 *)a1, OverrideHandle, 1348097119, &v71);
      *(_DWORD *)(v4 + 88) = v71;
      Time = v66;
      TimeFields = 0LL;
      RtlTimeToTimeFields(&Time, &TimeFields);
      v50 = *(_QWORD *)(a1 + 8);
      if ( (v50 & 0x200000000000LL) != 0 )
      {
        v51 = *(const char **)(a1 + 608);
        if ( (v50 & 0x400000000000LL) != 0 )
        {
          v7 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v51 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          *(_DWORD *)(v4 + 88) / 0xAu,
          (unsigned int)TimeFields.Second,
          0x22u,
          Timeout,
          *(_DWORD *)(v4 + 88) / 0xAu,
          *(_DWORD *)(v4 + 88) % 0xAu,
          a1,
          v51,
          v7);
      }
    }
    if ( v80 )
    {
      if ( *(_BYTE *)(v4 + 272) )
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      KeWaitForSingleObject((PVOID)(v4 + 248), Executive, 0, 0, 0LL);
      ACPIThermalLoop(a1, 0x4000000);
      if ( (v2 & 2) != 0 )
      {
        ACPIThermalReadTemperature((_QWORD *)a1, 1);
      }
      if ( (v2 & 0x200) != 0 )
      {
        ACPIThermalReadTemperature((_QWORD *)a1, 0);
      }
    }
    ACPIThermalLoop(a1, (v2 & 0xFFFFFDFD) != 0 ? 1073742338 : 0x40000000);
  }
}
