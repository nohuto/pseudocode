/*
 * XREFs of ProcLibDeviceStart
 * Callers:
 *     EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcpiEval_GetProcessorIds
 *     AcpiEval_OSC
 *     AcpiEval_PDC
 *     AcpiEval_PPC
 *     AcpiEval_TPC
 *     AcquireAcpiInterfaces
 *     AcquireBiosPpmControl
 *     EmiInit
 *     EnumerateControlMethods
 *     InitAcpiCpc
 *     InitAcpiCStates
 *     InitAcpiLegacyPcc
 *     InitAcpiLpiStates
 *     InitAcpiPerfStates
 *     InitAcpiProcessorDomains
 *     InitAcpiThrottleStates
 *     InitializeEnergyEstimation
 *     InitPep
 *     InitPepIdleStates
 *     InitPepPerfStates
 *     ProcLibCapChange
 *     ProcLibTraceProcessorSpecificEvent
 *     ProcLibTraceSummary2
 *     QueryPepCapabilites
 *     RegisterXsdDomain
 *     ReleaseAcpiInterfaces
 *     ValidatePerfDomainSymmetry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 */

__int64 __fastcall ProcLibDeviceStart(__int64 a1)
{
  int v2; // r13d
  int v3; // eax
  _DWORD *v4; // rdi
  int v5; // eax
  int v6; // ebx
  NTSTATUS v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const wchar_t *v10; // rax
  PIO_WORKITEM WorkItem; // rax
  __int16 v12; // r8
  int v13; // eax
  int v14; // ebx
  int inited; // eax
  int v16; // eax
  int PepCapabilites; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  USHORT v31; // r9
  __int64 v32; // rcx
  int v33; // ebx
  int v34; // eax
  int v35; // edi
  int v36; // eax
  int v37; // eax
  int v38; // ebx
  int v39; // eax
  int v40; // esi
  char v41; // al
  __int64 v42; // rax
  void (__fastcall *v43)(__int64); // rax
  int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r8
  unsigned int v48; // ecx
  int Type; // [rsp+28h] [rbp-E0h]
  ULONG Size[2]; // [rsp+30h] [rbp-D8h]
  ULONG Sizea[2]; // [rsp+30h] [rbp-D8h]
  int *v53; // [rsp+88h] [rbp-80h] BYREF
  int v54; // [rsp+90h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-58h]
  _QWORD v58[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v59; // [rsp+C8h] [rbp-40h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+D8h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v62[3]; // [rsp+F8h] [rbp-10h] BYREF
  int v63; // [rsp+128h] [rbp+20h]
  wchar_t v64; // [rsp+12Ch] [rbp+24h]

  v58[0] = 3538996LL;
  LODWORD(v57) = 0;
  v63 = *(_DWORD *)L"re";
  v64 = aRegistryMachin_0[26];
  v59 = 0LL;
  v55 = 0LL;
  PreviousAffinity = 0LL;
  v58[1] = v62;
  v2 = 0;
  v56 = 0LL;
  v54 = 0;
  Affinity = 0LL;
  v62[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  *(_QWORD *)(a1 + 264) = Globals[0];
  *(_QWORD *)(a1 + 280) = Globals[0];
  v62[1] = *(_OWORD *)L"y\\Machine\\Software";
  *(_QWORD *)(a1 + 272) = 0LL;
  v62[2] = *(_OWORD *)L"e\\Software";
  if ( (int)AcpiEval_GetProcessorIds(a1, (__int64)&v59) >= 0 )
  {
    if ( DWORD1(v59) )
    {
      *(_DWORD *)(a1 + 188) = DWORD1(v59);
      *(_BYTE *)(a1 + 185) = BYTE8(v59);
      *(_BYTE *)(a1 + 184) = 1;
      *(_WORD *)(a1 + 186) = 0x2000;
      *(_DWORD *)(a1 + 192) = 0;
    }
  }
  else
  {
    v59 = 0LL;
    HIDWORD(v59) = -1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x20u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFCFFFF9uLL;
  }
  v3 = HIDWORD(v59);
  v4 = (_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 48) = v3;
  *(_DWORD *)(a1 + 52) = v59;
  v5 = ((__int64 (__fastcall *)(__int64))qword_140019820)(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x21u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        v5);
    }
    goto LABEL_189;
  }
  if ( *v4 == -1 )
  {
    if ( _bittest64(Globals, 0x2Du) )
    {
      *(_DWORD *)(a1 + 80) = dword_140019BC0;
      *(_DWORD *)(a1 + 84) = *(_DWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFC7FFFFFFFFuLL;
    }
  }
  else
  {
    v7 = IoSetDevicePropertyData(
           *(PDEVICE_OBJECT *)(a1 + 8),
           &PROCESSOR_NUMBER_PKEY,
           0,
           (ULONG)0,
           (DEVPROPTYPE)7,
           (ULONG)4,
           (PVOID)(a1 + 56));
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Size[0] = v7;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)4,
        0x22u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Size);
    }
    KeProcessorGroupAffinity((__int64)&Affinity, (unsigned int)*v4);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v2 = 1;
  }
  *((_QWORD *)&v56 + 1) = &DEVPKEY_Device_BiosDeviceName;
  *(_QWORD *)&v56 = 24LL;
  v57 = 0LL;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _QWORD, __int64 *, int *))(WdfFunctions_01015 + 3472))(
         WdfDriverGlobals,
         v8,
         &v56,
         512LL,
         0LL,
         &v55,
         &v54);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v9;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x23u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizea);
    }
    v10 = L"Unknown";
  }
  else
  {
    v10 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                             WdfDriverGlobals,
                             v55,
                             0LL);
  }
  *(_QWORD *)(a1 + 64) = v10;
  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  *(_QWORD *)(a1 + 1160) = WorkItem;
  *(_BYTE *)(a1 + 1169) = 1;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0x24u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
    }
    v6 = -1073741670;
    goto LABEL_187;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400192C0,
    0LL);
  v53 = 0LL;
  if ( qword_140019468 )
  {
    v13 = AcpiEval_OSC(a1, (_DWORD *)qword_140019468, v12, &v53);
    if ( v13 >= 0 )
    {
      v14 = *v53;
      if ( (*v53 & 0xE) != 0 )
      {
        if ( (v14 & 2) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x25u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
        }
        if ( (v14 & 4) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDDDDDDDDD(
            WPP_GLOBAL_Control->AutoLogContext,
            *(unsigned __int8 *)(qword_140019468 + 13),
            *(unsigned __int8 *)(qword_140019468 + 12),
            *(unsigned __int8 *)(qword_140019468 + 11),
            Type,
            *(_DWORD *)qword_140019468,
            *(_WORD *)(qword_140019468 + 4),
            *(_WORD *)(qword_140019468 + 6),
            *(_BYTE *)(qword_140019468 + 8),
            *(_BYTE *)(qword_140019468 + 9),
            *(_BYTE *)(qword_140019468 + 10),
            *(_BYTE *)(qword_140019468 + 11));
        }
        if ( (v14 & 8) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizea[0] = *(ULONG *)(qword_140019468 + 16);
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x27u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
            *(_QWORD *)Sizea);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 88) = v53;
      }
      goto LABEL_39;
    }
    if ( v13 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x28u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v13;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x29u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizea);
    }
  }
  if ( qword_140019460 )
  {
    AcpiEval_PDC(a1, (const void *)qword_140019460, word_140019470);
  }
LABEL_39:
  EnumerateControlMethods(a1, (_DWORD *)(a1 + 1104));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    Sizea[0] = *(ULONG *)(a1 + 1104);
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      (ULONG)3,
      0x2Au,
      (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
      *(_QWORD *)Sizea);
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x111200000E00LL) != 0 )
  {
    inited = InitPep(a1);
    if ( inited < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = inited;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Bu,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFEEEDFFFFF1FFuLL;
    }
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x20E0000000000LL) != 0 )
  {
    v16 = InitAcpiLpiStates(a1);
    if ( v16 >= 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFF80D88uLL;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v16;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Cu,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizea);
    }
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x111200000E00LL) != 0 )
  {
    PepCapabilites = QueryPepCapabilites(a1);
    if ( PepCapabilites < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = PepCapabilites;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Du,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFEEEDFFFFF1FFuLL;
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x7F077) != 0 )
  {
    v18 = InitAcpiCStates(a1);
    if ( v18 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v18;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizea);
    }
  }
  v19 = *(_QWORD *)(a1 + 280);
  if ( (v19 & 0x7F077) == 0 )
  {
    v19 &= ~0x200uLL;
    *(_QWORD *)(a1 + 280) = v19;
  }
  if ( (v19 & 0x200000200LL) != 0 )
  {
    v20 = InitPepIdleStates(a1);
    if ( v20 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v20;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Fu,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFFFFDFFuLL;
    }
  }
  v21 = *(_QWORD *)(a1 + 280);
  if ( (v21 & 0x1000000000LL) != 0 )
  {
    v22 = InitPepPerfStates(a1);
    v23 = *(_QWORD *)(a1 + 280);
    if ( v22 >= 0 )
    {
      v21 = v23 & 0xFFFFFFFF04CFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v23 & 0xFFFFFFEFFFFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v22;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x30u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x8000000) != 0 )
  {
    v24 = InitAcpiCpc(a1);
    v25 = *(_QWORD *)(a1 + 280);
    if ( v24 >= 0 )
    {
      v21 = v25 & 0xFFFFFFFF0CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v25 & 0xFFFFFFFFF7FFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v24;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x31u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x80000000) != 0 )
  {
    v26 = InitAcpiLegacyPcc(a1);
    v27 = *(_QWORD *)(a1 + 280);
    if ( v26 >= 0 )
    {
      v21 = v27 & 0xFFFFFFFF8CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
    }
    else
    {
      v21 = v27 & 0xFFFFFFFF7FFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v21;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v26;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x32u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
        v21 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v21 & 0x70000000) != 0 )
  {
    v28 = InitAcpiPerfStates(a1);
    if ( v28 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFF8FFFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v28;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x33u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x3300000) != 0 )
  {
    v29 = InitAcpiThrottleStates(a1);
    if ( v29 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCCFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizea[0] = v29;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x34u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizea);
      }
    }
  }
  if ( !qword_140019478 || (v30 = qword_140019478(a1), v6 = v30, v30 >= 0) )
  {
    v32 = *(_QWORD *)(a1 + 280);
    if ( (v32 & 0x60000000) != 0 && *(_BYTE *)(a1 + 424) == 127 )
    {
      if ( (v32 & 0x20000000) != 0 )
      {
        *(_QWORD *)(a1 + 296) = qword_140019498;
        *(_QWORD *)(a1 + 328) = qword_1400194C0;
        *(_QWORD *)(a1 + 312) = qword_1400194A8;
      }
      if ( (v32 & 0x40000000) == 0 )
      {
LABEL_114:
        if ( (v32 & 0x4000000) != 0 )
        {
          *(_QWORD *)(a1 + 336) = qword_1400194C8;
        }
        if ( (v32 & 0xA8000000) != 0 )
        {
          *(_QWORD *)(a1 + 352) = qword_1400194D8;
          *(_QWORD *)(a1 + 360) = qword_1400194E0;
        }
        if ( (v32 & 0x2000000) != 0 && *(_BYTE *)(a1 + 480) == 127 )
        {
          *(_QWORD *)(a1 + 304) = qword_1400194A0;
          *(_QWORD *)(a1 + 320) = qword_1400194B0;
        }
        else if ( *(_BYTE *)(a1 + 480) == 1 && (v32 & 0x1100000) != 0 )
        {
          *(_QWORD *)(a1 + 304) = SetPerfStateIO;
          *(_QWORD *)(a1 + 320) = SetPerfStateIOHidden;
        }
        else
        {
          *(_QWORD *)(a1 + 280) = v32 & 0xFFFFFFFFFCCFFFFFuLL;
        }
        if ( qword_1400194D0 )
        {
          *(_QWORD *)(a1 + 344) = qword_1400194D0;
        }
        InitAcpiProcessorDomains(a1);
        if ( (*(_DWORD *)(a1 + 280) & 0x7B07F070) != 0 )
        {
          v6 = AcquireAcpiInterfaces(a1);
          if ( v6 < 0 )
          {
            ReleaseAcpiInterfaces((_QWORD *)a1);
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_186;
            }
            v31 = 54;
            Sizea[0] = v6;
            goto LABEL_102;
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208),
          0LL);
        v33 = ((__int64 (__fastcall *)(__int64))qword_1400197E8)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208));
        if ( v33 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizea[0] = v33;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0x37u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
            *(_QWORD *)Sizea);
        }
        if ( dword_140019928 == dword_1400192B4
          && _bittest64((const signed __int64 *)(a1 + 280), 0x30u)
          && qword_1400195B0 )
        {
          qword_1400195B0(a1);
        }
        v34 = *(_DWORD *)(a1 + 280);
        v35 = 0;
        LODWORD(v53) = 0;
        if ( (v34 & 0x70000000) != 0 )
        {
          v36 = AcpiEval_PPC(a1, (unsigned int *)&v53);
          if ( v36 >= 0 )
          {
            v35 = (int)v53;
          }
          else if ( v36 == -1073741772 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x38u,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizea[0] = v36;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x39u,
              (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
              *(_QWORD *)Sizea);
          }
        }
        v37 = *(_DWORD *)(a1 + 280);
        v38 = 0;
        LODWORD(v53) = 0;
        if ( (v37 & 0x3000000) != 0 )
        {
          v39 = AcpiEval_TPC(a1, (unsigned int *)&v53);
          if ( v39 >= 0 )
          {
            v38 = (int)v53;
          }
          else if ( v39 == -1073741772 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x3Au,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            Sizea[0] = v39;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x3Bu,
              (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
              *(_QWORD *)Sizea);
          }
        }
        v40 = ((__int64 (__fastcall *)(__int64))qword_140019828)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          qword_1400192B8,
          0LL);
        ProcLibCapChange(a1, v35, v38, 0x64u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          qword_1400192B8);
        if ( (*(_QWORD *)(a1 + 280) & 0x10FF300000LL) != 0 )
        {
          if ( *(_QWORD *)(a1 + 552) )
          {
            v41 = RegisterXsdDomain((_QWORD *)a1);
          }
          else
          {
            if ( !byte_140019838 )
            {
              goto LABEL_160;
            }
            v41 = v40 == 0;
          }
          if ( v41 )
          {
LABEL_160:
            if ( (int)ValidatePerfDomainSymmetry(a1) >= 0 )
            {
              v42 = *(_QWORD *)(a1 + 280);
              if ( (v42 & 0x1000000000LL) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140019818)(a1);
              }
              else if ( (v42 & 0x8000000) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140019810)(a1);
              }
              else if ( (v42 & 0x80000000) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140019808)(a1);
              }
              else
              {
                v43 = (void (__fastcall *)(__int64))qword_1400197F0;
                if ( (*(_QWORD *)(a1 + 280) & 0x73300000LL) == 0 )
                {
                  v43 = (void (__fastcall *)(__int64))qword_140019800;
                }
                v43(a1);
              }
            }
          }
        }
        if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
        {
          if ( ++dword_140019BA8 == dword_1400192B4 )
          {
            v44 = CmRegisterMachineHiveLoadedNotification(
                    (__int64)HwDebugDiagnosticRegistryHandler,
                    0LL,
                    (__int64)v58,
                    (__int64)&HwDebugHiveCallbackRegistrationHandle);
            if ( v44 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              Sizea[0] = v44;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)4,
                0x3Cu,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
                *(_QWORD *)Sizea);
            }
          }
        }
        if ( _bittest64((const signed __int64 *)(a1 + 280), 0x25u) )
        {
          if ( ++dword_140019BA4 == dword_1400192B4 )
          {
            InitializeEnergyEstimation();
          }
        }
        if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) == 0 )
        {
          goto LABEL_183;
        }
        if ( ((__int64 (__fastcall *)(__int64))qword_140019560)(a1) != 0x800000000000LL )
        {
          *(_QWORD *)(a1 + 280) &= ~0x800000000000uLL;
        }
        if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) != 0 )
        {
          EmiInit(a1);
        }
        else
        {
LABEL_183:
          if ( (Globals[0] & 0x800000000000LL) != 0 )
          {
            v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                    WdfDriverGlobals,
                    a1);
            v46 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                    WdfDriverGlobals,
                    v45);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3352))(WdfDriverGlobals, v46);
          }
        }
        AcquireBiosPpmControl(a1);
        v6 = 0;
        goto LABEL_186;
      }
      v32 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 296) = SetPerfStateFFH;
    }
    else if ( *(_BYTE *)(a1 + 424) == 1 && (v32 & 0x10000000) != 0 )
    {
      *(_QWORD *)(a1 + 296) = SetPerfStateIO;
      v32 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 312) = SetPerfStateIOHidden;
    }
    else
    {
      v32 &= 0xFFFFFFFF8FFFFFFFuLL;
    }
    *(_QWORD *)(a1 + 280) = v32;
    goto LABEL_114;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = 53;
    Sizea[0] = v30;
LABEL_102:
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v31,
      (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
      *(_QWORD *)Sizea);
  }
LABEL_186:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400192C0);
LABEL_187:
  if ( v2 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
LABEL_189:
  if ( (*(_DWORD *)(a1 + 272) & 0x7F077 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x7F077) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_IDLE_STATES_ERROR, &PPM_ETW_IDLE_STATES_ERROR_HV, 0, 0LL);
  }
  v47 = *(_QWORD *)(a1 + 280);
  v48 = *(_DWORD *)(a1 + 272) & 0x40000000;
  if ( (v47 & 0x40000000) == 0 )
  {
    v48 = *(_DWORD *)(a1 + 272) & 0x70000000;
  }
  if ( (v48 & (unsigned int)v47) != (unsigned __int64)v48 )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_PERF_STATES_ERROR, &PPM_ETW_PERF_STATES_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x3300000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x3300000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_THROTTLE_STATES_ERROR, &PPM_ETW_THROTTLE_STATES_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x80000000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x80000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_PCC_ERROR, &PPM_ETW_PCC_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x8000000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x8000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, &PPM_ETW_CPC_ERROR, &PPM_ETW_CPC_ERROR_HV, 0, 0LL);
  }
  ProcLibTraceSummary2(a1, 0);
  return (unsigned int)v6;
}
