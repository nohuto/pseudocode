/*
 * XREFs of ProcLibDeviceStart
 * Callers:
 *     EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
 *     ValidatePerfDomainSymmetry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 */

__int64 __fastcall ProcLibDeviceStart(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r13d
  int v4; // eax
  _DWORD *v5; // rdi
  int v6; // eax
  int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // rax
  int v10; // eax
  const wchar_t *v11; // rax
  PIO_WORKITEM WorkItem; // rax
  __int16 v13; // r8
  int v14; // eax
  int v15; // ebx
  int inited; // eax
  int v17; // eax
  int PepCapabilites; // eax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  unsigned __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  USHORT v32; // r9
  __int64 v33; // rcx
  void (__fastcall *v34)(_QWORD, _QWORD); // rax
  void (__fastcall *v35)(_QWORD); // rax
  int v36; // ebx
  int v37; // eax
  int v38; // edi
  int v39; // eax
  int v40; // eax
  int v41; // ebx
  int v42; // eax
  int v43; // esi
  char v44; // al
  __int64 v45; // rax
  void (__fastcall *v46)(__int64); // rax
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // r8
  unsigned int v51; // ecx
  int Type; // [rsp+28h] [rbp-E0h]
  ULONG Size[2]; // [rsp+30h] [rbp-D8h]
  ULONG Sizea[2]; // [rsp+30h] [rbp-D8h]
  ULONG Sizeb[2]; // [rsp+30h] [rbp-D8h]
  int *v57; // [rsp+88h] [rbp-80h] BYREF
  int v58; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-58h]
  _QWORD v62[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v63[3]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-28h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+F0h] [rbp-18h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+100h] [rbp-8h] BYREF
  _OWORD v67[3]; // [rsp+110h] [rbp+8h] BYREF
  int v68; // [rsp+140h] [rbp+38h]
  wchar_t v69; // [rsp+144h] [rbp+3Ch]

  v1 = *(_QWORD *)(a1 + 16);
  LODWORD(v61) = 0;
  v68 = *(_DWORD *)L"re";
  v69 = aRegistryMachin[26];
  v64 = 0LL;
  v62[1] = v67;
  v3 = 0;
  PreviousAffinity = 0LL;
  v60 = 0LL;
  v59 = 0LL;
  v58 = 0;
  Affinity = 0LL;
  v62[0] = 3538996LL;
  v63[0] = 1LL;
  v67[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v63[2] = 16LL;
  *(_QWORD *)(a1 + 264) = Globals[0];
  *(_QWORD *)(a1 + 280) = Globals[0];
  *(_QWORD *)(a1 + 272) = 0LL;
  v63[1] = &v64;
  v67[1] = *(_OWORD *)L"y\\Machine\\Software";
  v67[2] = *(_OWORD *)L"e\\Software";
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, _QWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 1488))(
         WdfDriverGlobals,
         v1,
         0LL,
         2703744LL,
         0LL,
         v63,
         0LL,
         0LL) >= 0 )
  {
    if ( DWORD1(v64) )
    {
      *(_DWORD *)(a1 + 188) = DWORD1(v64);
      *(_BYTE *)(a1 + 185) = BYTE8(v64);
      *(_BYTE *)(a1 + 184) = 1;
      *(_WORD *)(a1 + 186) = 0x2000;
      *(_DWORD *)(a1 + 192) = 0;
    }
  }
  else
  {
    v64 = 0LL;
    HIDWORD(v64) = -1;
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
  v4 = HIDWORD(v64);
  v5 = (_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 48) = v4;
  *(_DWORD *)(a1 + 52) = v64;
  v6 = ((__int64 (__fastcall *)(__int64))qword_140015B40)(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Size[0] = v6;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x21u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Size);
    }
    goto LABEL_193;
  }
  if ( *v5 == -1 )
  {
    if ( _bittest64(Globals, 0x2Du) )
    {
      *(_DWORD *)(a1 + 80) = dword_140015EE0;
      *(_DWORD *)(a1 + 84) = *(_DWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFC7FFFFFFFFuLL;
    }
  }
  else
  {
    v8 = IoSetDevicePropertyData(
           *(PDEVICE_OBJECT *)(a1 + 8),
           &PROCESSOR_NUMBER_PKEY,
           0,
           (ULONG)0,
           (DEVPROPTYPE)7,
           (ULONG)4,
           (PVOID)(a1 + 56));
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizea[0] = v8;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)4,
        0x22u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizea);
    }
    KeProcessorGroupAffinity((__int64)&Affinity, (unsigned int)*v5);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v3 = 1;
  }
  *((_QWORD *)&v60 + 1) = &DEVPKEY_Device_BiosDeviceName;
  *(_QWORD *)&v60 = 24LL;
  v61 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _QWORD, __int64 *, int *))(WdfFunctions_01015 + 3472))(
          WdfDriverGlobals,
          v9,
          &v60,
          512LL,
          0LL,
          &v59,
          &v58);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v10;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x23u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizeb);
    }
    v11 = L"Unknown";
  }
  else
  {
    v11 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                             WdfDriverGlobals,
                             v59,
                             0LL);
  }
  *(_QWORD *)(a1 + 64) = v11;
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
    v7 = -1073741670;
    goto LABEL_191;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1400155E0,
    0LL);
  v57 = 0LL;
  if ( qword_140015788 )
  {
    v14 = AcpiEval_OSC(a1, (_DWORD *)qword_140015788, v13, &v57);
    if ( v14 >= 0 )
    {
      v15 = *v57;
      if ( (*v57 & 0xE) != 0 )
      {
        if ( (v15 & 2) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x25u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids);
        }
        if ( (v15 & 4) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDDDDDDDDD(
            WPP_GLOBAL_Control->AutoLogContext,
            *(unsigned __int8 *)(qword_140015788 + 13),
            *(unsigned __int8 *)(qword_140015788 + 12),
            *(unsigned __int8 *)(qword_140015788 + 11),
            Type,
            *(_DWORD *)qword_140015788,
            *(_WORD *)(qword_140015788 + 4),
            *(_WORD *)(qword_140015788 + 6),
            *(_BYTE *)(qword_140015788 + 8),
            *(_BYTE *)(qword_140015788 + 9),
            *(_BYTE *)(qword_140015788 + 10),
            *(_BYTE *)(qword_140015788 + 11));
        }
        if ( (v15 & 8) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizeb[0] = *(ULONG *)(qword_140015788 + 16);
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x27u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
            *(_QWORD *)Sizeb);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 88) = v57;
      }
      goto LABEL_39;
    }
    if ( v14 == -1073741772 )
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
      Sizeb[0] = v14;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x29u,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  if ( qword_140015780 )
  {
    AcpiEval_PDC(a1, (const void *)qword_140015780, word_140015790);
  }
LABEL_39:
  EnumerateControlMethods(a1, (_DWORD *)(a1 + 1104));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    Sizeb[0] = *(ULONG *)(a1 + 1104);
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      (ULONG)3,
      0x2Au,
      (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
      *(_QWORD *)Sizeb);
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x111200000E00LL) != 0 )
  {
    inited = InitPep(a1);
    if ( inited < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = inited;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Bu,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFEEEDFFFFF1FFuLL;
    }
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x20E0000000000LL) != 0 )
  {
    v17 = InitAcpiLpiStates(a1);
    if ( v17 >= 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFF80D88uLL;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v17;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Cu,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  if ( (*(_QWORD *)(a1 + 280) & 0x111200000E00LL) != 0 )
  {
    PepCapabilites = QueryPepCapabilites(a1);
    if ( PepCapabilites < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = PepCapabilites;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Du,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFEEEDFFFFF1FFuLL;
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x7F077) != 0 )
  {
    v19 = InitAcpiCStates(a1);
    if ( v19 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Sizeb[0] = v19;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x2Eu,
        (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
        *(_QWORD *)Sizeb);
    }
  }
  v20 = *(_QWORD *)(a1 + 280);
  if ( (v20 & 0x7F077) == 0 )
  {
    v20 &= ~0x200uLL;
    *(_QWORD *)(a1 + 280) = v20;
  }
  if ( (v20 & 0x200000200LL) != 0 )
  {
    v21 = InitPepIdleStates(a1);
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v21;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x2Fu,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
      }
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFDFFFFFDFFuLL;
    }
  }
  v22 = *(_QWORD *)(a1 + 280);
  if ( (v22 & 0x1000000000LL) != 0 )
  {
    v23 = InitPepPerfStates(a1);
    v24 = *(_QWORD *)(a1 + 280);
    if ( v23 >= 0 )
    {
      v22 = v24 & 0xFFFFFFFF04CFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
    }
    else
    {
      v22 = v24 & 0xFFFFFFEFFFFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v23;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x30u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
        v22 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v22 & 0x8000000) != 0 )
  {
    v25 = InitAcpiCpc(a1);
    v26 = *(_QWORD *)(a1 + 280);
    if ( v25 >= 0 )
    {
      v22 = v26 & 0xFFFFFFFF0CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
    }
    else
    {
      v22 = v26 & 0xFFFFFFFFF7FFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v25;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x31u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
        v22 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v22 & 0x80000000) != 0 )
  {
    v27 = InitAcpiLegacyPcc(a1);
    v28 = *(_QWORD *)(a1 + 280);
    if ( v27 >= 0 )
    {
      v22 = v28 & 0xFFFFFFFF8CCFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
    }
    else
    {
      v22 = v28 & 0xFFFFFFFF7FFFFFFFuLL;
      *(_QWORD *)(a1 + 280) = v22;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v27;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x32u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
        v22 = *(_QWORD *)(a1 + 280);
      }
    }
  }
  if ( (v22 & 0x70000000) != 0 )
  {
    v29 = InitAcpiPerfStates(a1);
    if ( v29 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFF8FFFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v29;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x33u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 280) & 0x3300000) != 0 )
  {
    v30 = InitAcpiThrottleStates(a1);
    if ( v30 < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFCCFFFFFuLL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        Sizeb[0] = v30;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x34u,
          (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
          *(_QWORD *)Sizeb);
      }
    }
  }
  if ( !qword_140015798 || (v31 = qword_140015798(a1), v7 = v31, v31 >= 0) )
  {
    v33 = *(_QWORD *)(a1 + 280);
    if ( (v33 & 0x60000000) != 0 && *(_BYTE *)(a1 + 424) == 127 )
    {
      if ( (v33 & 0x20000000) != 0 )
      {
        *(_QWORD *)(a1 + 296) = qword_1400157B8;
        *(_QWORD *)(a1 + 328) = qword_1400157E0;
        *(_QWORD *)(a1 + 312) = qword_1400157C8;
      }
      if ( (v33 & 0x40000000) == 0 )
      {
LABEL_114:
        if ( (v33 & 0x4000000) != 0 )
        {
          *(_QWORD *)(a1 + 336) = qword_1400157E8;
        }
        if ( (v33 & 0xA8000000) != 0 )
        {
          *(_QWORD *)(a1 + 352) = qword_1400157F8;
          *(_QWORD *)(a1 + 360) = qword_140015800;
        }
        if ( (v33 & 0x2000000) != 0 && *(_BYTE *)(a1 + 480) == 127 )
        {
          *(_QWORD *)(a1 + 304) = qword_1400157C0;
          *(_QWORD *)(a1 + 320) = qword_1400157D0;
        }
        else if ( *(_BYTE *)(a1 + 480) == 1 && (v33 & 0x1100000) != 0 )
        {
          *(_QWORD *)(a1 + 304) = SetPerfStateIO;
          *(_QWORD *)(a1 + 320) = SetPerfStateIOHidden;
        }
        else
        {
          *(_QWORD *)(a1 + 280) = v33 & 0xFFFFFFFFFCCFFFFFuLL;
        }
        if ( qword_1400157F0 )
        {
          *(_QWORD *)(a1 + 344) = qword_1400157F0;
        }
        InitAcpiProcessorDomains(a1);
        if ( (*(_DWORD *)(a1 + 280) & 0x7B07F070) != 0 )
        {
          v7 = AcquireAcpiInterfaces(a1);
          if ( v7 < 0 )
          {
            v34 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 176);
            if ( v34 )
            {
              v34(*(_QWORD *)(a1 + 8), AcpiNotifyCallback);
            }
            v35 = *(void (__fastcall **)(_QWORD))(a1 + 120);
            if ( v35 )
            {
              v35(*(_QWORD *)(a1 + 104));
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_190;
            }
            v32 = 54;
            Sizeb[0] = v7;
            goto LABEL_102;
          }
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208),
          0LL);
        v36 = ((__int64 (__fastcall *)(__int64))qword_140015B08)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 208));
        if ( v36 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          Sizeb[0] = v36;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0x37u,
            (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
            *(_QWORD *)Sizeb);
        }
        if ( dword_140015C48 == dword_1400155D4
          && _bittest64((const signed __int64 *)(a1 + 280), 0x30u)
          && qword_1400158D0 )
        {
          qword_1400158D0(a1);
        }
        v37 = *(_DWORD *)(a1 + 280);
        v38 = 0;
        LODWORD(v57) = 0;
        if ( (v37 & 0x70000000) != 0 )
        {
          v39 = AcpiEval_PPC(a1, (unsigned int *)&v57);
          if ( v39 >= 0 )
          {
            v38 = (int)v57;
          }
          else if ( v39 == -1073741772 )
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
            Sizeb[0] = v39;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x39u,
              (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
              *(_QWORD *)Sizeb);
          }
        }
        v40 = *(_DWORD *)(a1 + 280);
        v41 = 0;
        LODWORD(v57) = 0;
        if ( (v40 & 0x3000000) != 0 )
        {
          v42 = AcpiEval_TPC(a1, (unsigned int *)&v57);
          if ( v42 >= 0 )
          {
            v41 = (int)v57;
          }
          else if ( v42 == -1073741772 )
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
            Sizeb[0] = v42;
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              (ULONG)3,
              0x3Bu,
              (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
              *(_QWORD *)Sizeb);
          }
        }
        v43 = ((__int64 (__fastcall *)(__int64))qword_140015B48)(a1);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          qword_1400155D8,
          0LL);
        ProcLibCapChange(a1, v38, v41, 0x64u);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
          WdfDriverGlobals,
          qword_1400155D8);
        if ( (*(_QWORD *)(a1 + 280) & 0x10FF300000LL) != 0 )
        {
          if ( *(_QWORD *)(a1 + 552) )
          {
            v44 = RegisterXsdDomain((_QWORD *)a1);
          }
          else
          {
            if ( !byte_140015B58 )
            {
              goto LABEL_164;
            }
            v44 = v43 == 0;
          }
          if ( v44 )
          {
LABEL_164:
            if ( (int)ValidatePerfDomainSymmetry(a1) >= 0 )
            {
              v45 = *(_QWORD *)(a1 + 280);
              if ( (v45 & 0x1000000000LL) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140015B38)(a1);
              }
              else if ( (v45 & 0x8000000) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140015B30)(a1);
              }
              else if ( (v45 & 0x80000000) != 0 )
              {
                ((void (__fastcall *)(__int64))qword_140015B28)(a1);
              }
              else
              {
                v46 = (void (__fastcall *)(__int64))qword_140015B10;
                if ( (*(_QWORD *)(a1 + 280) & 0x73300000LL) == 0 )
                {
                  v46 = (void (__fastcall *)(__int64))qword_140015B20;
                }
                v46(a1);
              }
            }
          }
        }
        if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
        {
          if ( ++dword_140015EC8 == dword_1400155D4 )
          {
            v47 = CmRegisterMachineHiveLoadedNotification(
                    (__int64)HwDebugDiagnosticRegistryHandler,
                    0LL,
                    (__int64)v62,
                    (__int64)&HwDebugHiveCallbackRegistrationHandle);
            if ( v47 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              Sizeb[0] = v47;
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)4,
                0x3Cu,
                (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
                *(_QWORD *)Sizeb);
            }
          }
        }
        if ( _bittest64((const signed __int64 *)(a1 + 280), 0x25u) )
        {
          if ( ++dword_140015EC4 == dword_1400155D4 )
          {
            InitializeEnergyEstimation();
          }
        }
        if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) == 0 )
        {
          goto LABEL_187;
        }
        if ( ((__int64 (__fastcall *)(__int64))qword_140015880)(a1) != 0x800000000000LL )
        {
          *(_QWORD *)(a1 + 280) &= ~0x800000000000uLL;
        }
        if ( (*(_QWORD *)(a1 + 280) & 0x800000000000LL) != 0 )
        {
          EmiInit(a1);
        }
        else
        {
LABEL_187:
          if ( (Globals[0] & 0x800000000000LL) != 0 )
          {
            v48 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                    WdfDriverGlobals,
                    a1);
            v49 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                    WdfDriverGlobals,
                    v48);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3352))(WdfDriverGlobals, v49);
          }
        }
        AcquireBiosPpmControl(a1);
        v7 = 0;
        goto LABEL_190;
      }
      v33 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 296) = SetPerfStateFFH;
    }
    else if ( *(_BYTE *)(a1 + 424) == 1 && (v33 & 0x10000000) != 0 )
    {
      *(_QWORD *)(a1 + 296) = SetPerfStateIO;
      v33 &= ~0x400000uLL;
      *(_QWORD *)(a1 + 312) = SetPerfStateIOHidden;
    }
    else
    {
      v33 &= 0xFFFFFFFF8FFFFFFFuLL;
    }
    *(_QWORD *)(a1 + 280) = v33;
    goto LABEL_114;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = 53;
    Sizeb[0] = v31;
LABEL_102:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v32,
      (LPGUID)&WPP_4e1b20cf9f023c365f1b3d32753808d1_Traceguids,
      *(_QWORD *)Sizeb);
  }
LABEL_190:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1400155E0);
LABEL_191:
  if ( v3 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
LABEL_193:
  if ( (*(_DWORD *)(a1 + 272) & 0x7F077 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x7F077) )
  {
    ProcLibTraceProcessorSpecificEvent(
      a1,
      (__int64)&PPM_ETW_IDLE_STATES_ERROR,
      (__int64)&PPM_ETW_IDLE_STATES_ERROR_HV,
      0,
      0LL);
  }
  v50 = *(_QWORD *)(a1 + 280);
  v51 = *(_DWORD *)(a1 + 272) & 0x40000000;
  if ( (v50 & 0x40000000) == 0 )
  {
    v51 = *(_DWORD *)(a1 + 272) & 0x70000000;
  }
  if ( (v51 & (unsigned int)v50) != (unsigned __int64)v51 )
  {
    ProcLibTraceProcessorSpecificEvent(
      a1,
      (__int64)&PPM_ETW_PERF_STATES_ERROR,
      (__int64)&PPM_ETW_PERF_STATES_ERROR_HV,
      0,
      0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x3300000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x3300000) )
  {
    ProcLibTraceProcessorSpecificEvent(
      a1,
      (__int64)&PPM_ETW_THROTTLE_STATES_ERROR,
      (__int64)&PPM_ETW_THROTTLE_STATES_ERROR_HV,
      0,
      0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x80000000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x80000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, (__int64)&PPM_ETW_PCC_ERROR, (__int64)&PPM_ETW_PCC_ERROR_HV, 0, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 272) & 0x8000000 & *(_QWORD *)(a1 + 280)) != (*(_DWORD *)(a1 + 272) & 0x8000000) )
  {
    ProcLibTraceProcessorSpecificEvent(a1, (__int64)&PPM_ETW_CPC_ERROR, (__int64)&PPM_ETW_CPC_ERROR_HV, 0, 0LL);
  }
  ProcLibTraceSummary2(a1, 0);
  return (unsigned int)v7;
}
