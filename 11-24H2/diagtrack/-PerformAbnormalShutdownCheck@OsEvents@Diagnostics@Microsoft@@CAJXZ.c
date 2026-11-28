/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D13A0
 * Callers:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801D1304 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B498 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18018F9F8 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018FA48 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180192A34 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180197F00 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??0AbnormalShutdownData@@QEAA@XZ @ 0x18019881C (--0AbnormalShutdownData@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x180199814 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D118C (-GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x1801D2450 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAA_NXZ @ 0x1801D37C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownT_ea_1801D37C4.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v6; // edi
  void *v7; // rdi
  AbnormalShutdownData *v8; // rdi
  void *v9; // rcx
  unsigned int *v10; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  void *v13; // rcx
  unsigned int v14; // ebx
  LONG v15; // edi
  int v16; // eax
  void *v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v22; // ebx
  NTSTATUS v23; // eax
  unsigned int v24; // ebx
  NTSTATUS v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  void *v28; // rcx
  void *v29; // rcx
  bool v30; // r14
  unsigned int v31; // ebx
  unsigned int v32; // r13d
  __int64 v33; // rcx
  void *v34; // rcx
  char v35; // al
  void *v36; // rcx
  char OutputBuffer; // [rsp+40h] [rbp-5C8h] BYREF
  char v38[3]; // [rsp+41h] [rbp-5C7h] BYREF
  unsigned int v39; // [rsp+44h] [rbp-5C4h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-5C0h] BYREF
  DWORD v41; // [rsp+4Ch] [rbp-5BCh] BYREF
  __int128 InputBuffer; // [rsp+50h] [rbp-5B8h] BYREF
  struct AbnormalShutdownData *v43[2]; // [rsp+60h] [rbp-5A8h] BYREF
  int v44[4]; // [rsp+70h] [rbp-598h] BYREF
  int v45; // [rsp+80h] [rbp-588h] BYREF
  unsigned int v46; // [rsp+84h] [rbp-584h] BYREF
  unsigned int v47; // [rsp+88h] [rbp-580h] BYREF
  int v48; // [rsp+8Ch] [rbp-57Ch]
  int v49; // [rsp+90h] [rbp-578h]
  __int128 v50; // [rsp+A0h] [rbp-568h] BYREF
  __int128 v51; // [rsp+B0h] [rbp-558h] BYREF
  _OWORD v52[4]; // [rsp+C0h] [rbp-548h] BYREF
  __int128 DataBuffer; // [rsp+100h] [rbp-508h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+110h] [rbp-4F8h] BYREF
  __int128 v55; // [rsp+120h] [rbp-4E8h] BYREF
  __int64 v56; // [rsp+130h] [rbp-4D8h]
  __int64 v57; // [rsp+138h] [rbp-4D0h]
  _BYTE v58[1128]; // [rsp+140h] [rbp-4C8h] BYREF
  __int128 v59[3]; // [rsp+5A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v0 = 0;
  v40 = 0;
  v38[0] = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(v38);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x318,
               (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile);
    v40 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x320,
             (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1);
  if ( !v38[0] )
  {
    v40 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v39 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v39);
  v6 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    return v6;
  }
  if ( v39 < 0xC8 )
  {
    v40 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  v7 = operator new(0x168uLL);
  memset_0(v7, 0, 0x168uLL);
  v8 = AbnormalShutdownData::AbnormalShutdownData((AbnormalShutdownData *)v7);
  v43[0] = v8;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::GetImpl'::`2'::impl)
    && (int)Microsoft::Diagnostics::OsEvents::GetTriggeredFlightIds((__int64)v8 + 320) < 0 )
  {
    std::wstring::_Eos((__int64)v8 + 320);
  }
  v39 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v40 = 0;
    v27 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v9, RtlBsdItemShutdownBootId, &v40);
    v46 = 0;
    v30 = v27 < 0;
    if ( (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v28, RtlBsdItemReportedAbnormalShutdownBootId, &v46) < 0 )
      v30 = 1;
    v31 = v46 + 1;
    if ( v40 + 1 >= v46 + 1 )
      v31 = v40 + 1;
    v32 = v39;
    if ( v39 > 0x10 && v31 < v39 - 16 )
      v31 = v39 - 16;
    v49 = 0;
    v48 = 0;
    v45 = 0;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 7LL;
    LOWORD(v55) = 0;
    v47 = 0;
    *(_QWORD *)&InputBuffer = 0LL;
    if ( v31 < v39 )
    {
      LODWORD(InputBuffer) = 7;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v8, 0x20u) < 0 )
      {
        v30 = 1;
        *(_OWORD *)v8 = 0LL;
        *((_OWORD *)v8 + 1) = 0LL;
      }
      if ( !*((_QWORD *)v8 + 2) )
        v30 = 1;
      *(_QWORD *)&InputBuffer = 42LL;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 232, 0x20u) < 0 )
      {
        v30 = 1;
        *(_OWORD *)((char *)v8 + 232) = 0LL;
        *(_OWORD *)((char *)v8 + 248) = 0LL;
      }
      LODWORD(InputBuffer) = 22;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 32, 0x40u) < 0 )
      {
        v30 = 1;
        memset_0(v52, 0, sizeof(v52));
        *((_OWORD *)v8 + 2) = v52[0];
        *((_OWORD *)v8 + 3) = v52[1];
        *((_OWORD *)v8 + 4) = v52[2];
        *((_OWORD *)v8 + 5) = v52[3];
      }
      LODWORD(InputBuffer) = 29;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 184, 0x30u) < 0 )
      {
        *(_OWORD *)((char *)v8 + 184) = 0LL;
        *(_OWORD *)((char *)v8 + 200) = 0LL;
        *(_OWORD *)((char *)v8 + 216) = 0LL;
      }
      LODWORD(InputBuffer) = 86;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 264, 8u) < 0 )
        *((_QWORD *)v8 + 33) = 0LL;
      *((_DWORD *)v8 + 44) = 7;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v8 + 176, 4u, (char *)v8 + 176, 8u, 0LL) >= 0 )
      {
        v49 = *((_DWORD *)v8 + 45);
        if ( v49 )
        {
          *((_DWORD *)v8 + 44) = 8;
          if ( NtQuerySystemInformationEx(
                 SystemWatchdogTimerInformation,
                 (char *)v8 + 176,
                 4u,
                 (char *)v8 + 176,
                 8u,
                 0LL) >= 0 )
            v48 = *((_DWORD *)v8 + 45);
        }
      }
      if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, (char *)v8 + 144, 0x20u, 0LL) < 0 )
      {
        *((_OWORD *)v8 + 9) = 0LL;
        *((_OWORD *)v8 + 10) = 0LL;
      }
      *(_QWORD *)&v51 = L"System\\CurrentControlSet\\Control\\CrashControl";
      *((_QWORD *)&v51 + 1) = 45LL;
      *(_QWORD *)&v50 = L"CrashDumpEnabled";
      *((_QWORD *)&v50 + 1) = 16LL;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v51, &v50, &v45);
      v41 = 48;
      *(_QWORD *)&DataBuffer = L"Info";
      *((_QWORD *)&DataBuffer + 1) = 4LL;
      *(_QWORD *)v44 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
      *(_QWORD *)&v44[2] = 59LL;
      Microsoft::Diagnostics::Utils::Registry::GetBinary(
        v33,
        (__int128 *)v44,
        (__int64)&DataBuffer,
        (char *)v8 + 96,
        &v41);
      *(_QWORD *)&DataBuffer = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
      *((_QWORD *)&DataBuffer + 1) = 51LL;
      *(_QWORD *)v44 = L"VirtualMachineId";
      *(_QWORD *)&v44[2] = 16LL;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &DataBuffer, v44, (__int64)&v55) >= 0 )
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64)&v55);
      v32 = v39;
    }
    if ( (int)Microsoft::Diagnostics::OsEvents::SetBootStatusItem(
                v29,
                RtlBsdItemReportedAbnormalShutdownBootId,
                v32 - 1) >= 0
      && (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v34, RtlBsdItemReportedAbnormalShutdownBootId, &v47) >= 0
      && v32 - 1 == v47 )
    {
      if ( !v30 )
      {
LABEL_70:
        OutputBuffer = 0;
        LODWORD(InputBuffer) = 50;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 1u) >= 0 )
        {
          v35 = OutputBuffer;
        }
        else
        {
          v35 = 0;
          OutputBuffer = 0;
        }
        if ( v35 && *((_DWORD *)v8 + 27) >= v31 && *((_DWORD *)v8 + 26) )
          OutputBuffer = 0;
        *((_BYTE *)v8 + 352) = v30;
        std::wstring::operator=((char *)v8 + 288, (char *)&v55);
        *((_DWORD *)v8 + 69) = v48;
        *((_DWORD *)v8 + 68) = v49;
        *((_DWORD *)v8 + 70) = v45;
        *((_BYTE *)v8 + 353) = OutputBuffer;
        while ( v31 < v32 )
        {
          Microsoft::Diagnostics::OsEvents::SendABSEvent(v31, v32, v40, v43[0]);
          Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v36, RtlBsdItemReportedAbnormalShutdownBootId, v31++);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v55);
        goto LABEL_81;
      }
    }
    else
    {
      v30 = 1;
    }
    if ( v32 - v31 > 1 )
      v31 = v32 - 1;
    goto LABEL_70;
  }
  *(_QWORD *)&InputBuffer = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&InputBuffer + 1) = 24LL;
  *(_OWORD *)v44 = InputBuffer;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v58,
    (__int128 *)v44,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  *(_QWORD *)&v50 = L"ResetReason";
  *((_QWORD *)&v50 + 1) = 11LL;
  *(_OWORD *)v44 = v50;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v58, v59, (__m128i *)v44, (char *)&v40);
  *(_QWORD *)&v50 = L"BootId";
  *((_QWORD *)&v50 + 1) = 6LL;
  *(_OWORD *)v44 = v50;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v58, v59, (__m128i *)v44, (char *)&v39);
  *(_OWORD *)v44 = 0LL;
  v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v41,
          (unsigned __int64)v44);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v58,
    *v10);
  OutputBuffer = 0;
  *(_QWORD *)&InputBuffer = 62LL;
  v11 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 1u);
  if ( !OutputBuffer && v11 >= 0 )
  {
    *((_BYTE *)v8 + 354) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, v8);
  }
  v12 = RtlRestoreSystemBootStatusDefaults();
  if ( v12 < 0 )
  {
    v14 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x368,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v14;
  }
  v15 = v39;
  v16 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v13, RtlBsdItemBootId, v39);
  v18 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36B,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v18;
  }
  v19 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v17, RtlBsdItemShutdownBootId, v15 - 1);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36E,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v20;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( SystemBootStatus < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x372,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)SystemBootStatus);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v22;
  }
  SystemTime[1].HighPart = v15;
  v23 = NtQuerySystemTime(SystemTime);
  if ( v23 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x374,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v23);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v24;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v25 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v25 < 0 )
  {
    v26 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x376,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v25);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
    return v26;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v58);
LABEL_81:
  std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>((__int64 *)v43);
  return 0LL;
}
