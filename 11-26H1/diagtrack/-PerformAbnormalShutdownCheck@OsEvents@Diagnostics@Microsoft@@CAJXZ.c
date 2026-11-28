/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18019FAF0
 * Callers:
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x1801A1264 (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B16C (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x1801A3714 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x1801F571C (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1801F8B80 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0AbnormalShutdownData@@QEAA@XZ @ 0x1801FBE44 (--0AbnormalShutdownData@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x1801FC2F0 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x180232F4C (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
int Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // di
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  int v6; // ebx
  void *v7; // rbx
  AbnormalShutdownData *v8; // rbx
  unsigned int v9; // r15d
  _DWORD *v10; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  void *v13; // rcx
  int v14; // ebx
  LONG v15; // esi
  int v16; // eax
  void *v17; // rcx
  int v18; // edi
  int v19; // eax
  int v20; // edi
  NTSTATUS v21; // eax
  int v22; // ebx
  NTSTATUS v23; // eax
  int v24; // ebx
  NTSTATUS v25; // eax
  int v26; // ebx
  bool v27; // si
  NTSTATUS SystemBootStatus; // eax
  NTSTATUS v29; // eax
  unsigned int v30; // edi
  void *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  void *v35; // rcx
  char v36; // al
  void *v37; // rcx
  int OutputBufferLength; // [rsp+20h] [rbp-5A8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-5A8h]
  char OutputBuffer; // [rsp+40h] [rbp-588h] BYREF
  char v41[3]; // [rsp+41h] [rbp-587h] BYREF
  unsigned int v42; // [rsp+44h] [rbp-584h] BYREF
  unsigned int v43; // [rsp+48h] [rbp-580h] BYREF
  DWORD v44; // [rsp+4Ch] [rbp-57Ch] BYREF
  int v45[4]; // [rsp+50h] [rbp-578h] BYREF
  int v46[4]; // [rsp+60h] [rbp-568h] BYREF
  __int128 InputBuffer; // [rsp+70h] [rbp-558h] BYREF
  AbnormalShutdownData *v48; // [rsp+80h] [rbp-548h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-540h] BYREF
  int v50; // [rsp+8Ch] [rbp-53Ch]
  int v51; // [rsp+90h] [rbp-538h]
  int v52; // [rsp+94h] [rbp-534h] BYREF
  int v53; // [rsp+98h] [rbp-530h] BYREF
  _OWORD v54[4]; // [rsp+A0h] [rbp-528h] BYREF
  __int128 DataBuffer; // [rsp+E0h] [rbp-4E8h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+F0h] [rbp-4D8h] BYREF
  _BYTE v57[1128]; // [rsp+100h] [rbp-4C8h] BYREF
  __m128i v58[3]; // [rsp+568h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v0 = 0;
  v42 = 0;
  v41[0] = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(v41);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x30B,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile,
               OutputBufferLength);
    v42 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x313,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1,
             OutputBufferLength);
  if ( !v41[0] )
  {
    v42 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v43 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v43);
  v6 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31F,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    return v6;
  }
  if ( v43 < 0xC8 )
  {
    v42 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  v7 = operator new(0x148uLL);
  memset_0(v7, 0, 0x148uLL);
  v8 = AbnormalShutdownData::AbnormalShutdownData((AbnormalShutdownData *)v7);
  v48 = v8;
  v9 = MEMORY[0x7FFE02C4];
  v43 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v27 = 0;
    v42 = 0;
    SystemBootStatus = RtlGetSystemBootStatus(RtlBsdItemShutdownBootId, &v42, 4u, 0LL);
    if ( SystemBootStatus < 0 )
      v27 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x489,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
              (const char *)(unsigned int)SystemBootStatus,
              OutputBufferLength) < 0;
    v43 = 0;
    v29 = RtlGetSystemBootStatus(RtlBsdItemReportedAbnormalShutdownBootId, &v43, 4u, 0LL);
    if ( v29 < 0
      && wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x489,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
           (const char *)(unsigned int)v29,
           OutputBufferLength) < 0 )
    {
      v27 = 1;
    }
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v53, 0);
    v30 = v43 + 1;
    if ( v42 + 1 >= v43 + 1 )
      v30 = v42 + 1;
    if ( v9 > 0x10 && v30 < v9 - 16 )
      v30 = v9 - 16;
    v51 = 0;
    v50 = 0;
    v52 = 0;
    std::wstring::wstring(&DataBuffer);
    v49 = 0;
    *(_QWORD *)&InputBuffer = 0LL;
    if ( v30 < v9 )
    {
      LODWORD(InputBuffer) = 7;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v8, 0x20u) < 0 )
      {
        v27 = 1;
        *(_OWORD *)v8 = 0LL;
        *((_OWORD *)v8 + 1) = 0LL;
      }
      if ( !*((_QWORD *)v8 + 2) )
        v27 = 1;
      *(_QWORD *)&InputBuffer = 42LL;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 232, 0x20u) < 0 )
      {
        v27 = 1;
        *(_OWORD *)((char *)v8 + 232) = 0LL;
        *(_OWORD *)((char *)v8 + 248) = 0LL;
      }
      LODWORD(InputBuffer) = 22;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v8 + 32, 0x40u) < 0 )
      {
        v27 = 1;
        memset_0(v54, 0, sizeof(v54));
        *((_OWORD *)v8 + 2) = v54[0];
        *((_OWORD *)v8 + 3) = v54[1];
        *((_OWORD *)v8 + 4) = v54[2];
        *((_OWORD *)v8 + 5) = v54[3];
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
        v51 = *((_DWORD *)v8 + 45);
        if ( v51 )
        {
          *((_DWORD *)v8 + 44) = 8;
          if ( NtQuerySystemInformationEx(
                 SystemWatchdogTimerInformation,
                 (char *)v8 + 176,
                 4u,
                 (char *)v8 + 176,
                 8u,
                 0LL) >= 0 )
            v50 = *((_DWORD *)v8 + 45);
        }
      }
      if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, (char *)v8 + 144, 0x20u, 0LL) < 0 )
      {
        *((_OWORD *)v8 + 9) = 0LL;
        *((_OWORD *)v8 + 10) = 0LL;
      }
      *(_QWORD *)v45 = L"System\\CurrentControlSet\\Control\\CrashControl";
      *(_QWORD *)&v45[2] = 45LL;
      *(_QWORD *)v46 = L"CrashDumpEnabled";
      *(_QWORD *)&v46[2] = 16LL;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v45, v46, &v52);
      v44 = 48;
      v32 = std::_WChar_traits<wchar_t>::length((__int64)L"Info");
      *(_QWORD *)v45 = v33;
      *(_QWORD *)&v45[2] = v32;
      *(_QWORD *)v46 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
      *(_QWORD *)&v46[2] = std::_WChar_traits<wchar_t>::length((__int64)L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump");
      Microsoft::Diagnostics::Utils::Registry::GetBinary(v34, (int)v46, (int)v45, (_DWORD)v8 + 96, &v44);
      *(_QWORD *)v46 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
      *(_QWORD *)&v46[2] = 51LL;
      *(_QWORD *)v45 = L"VirtualMachineId";
      *(_QWORD *)&v45[2] = 16LL;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v46,
                  v45,
                  (PVOID *)&DataBuffer) >= 0 )
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(&DataBuffer);
    }
    if ( Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v31, RtlBsdItemReportedAbnormalShutdownBootId, v9 - 1) >= 0
      && Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v35, RtlBsdItemReportedAbnormalShutdownBootId, &v49) >= 0
      && v9 - 1 == v49 )
    {
      if ( !v27 )
      {
LABEL_69:
        OutputBuffer = 0;
        LODWORD(InputBuffer) = 50;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 1u) >= 0 )
        {
          v36 = OutputBuffer;
        }
        else
        {
          v36 = 0;
          OutputBuffer = 0;
        }
        if ( v36 && *((_DWORD *)v8 + 27) >= v30 && *((_DWORD *)v8 + 26) )
          OutputBuffer = 0;
        *((_BYTE *)v8 + 320) = v27;
        std::wstring::operator=((_QWORD *)v8 + 36, &DataBuffer);
        *((_DWORD *)v8 + 69) = v50;
        *((_DWORD *)v8 + 68) = v51;
        *((_DWORD *)v8 + 70) = v52;
        *((_BYTE *)v8 + 321) = OutputBuffer;
        while ( v30 < v9 )
        {
          Microsoft::Diagnostics::OsEvents::SendABSEvent(v30, v9, v42, v8);
          Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v37, RtlBsdItemReportedAbnormalShutdownBootId, v30++);
        }
        std::wstring::_Tidy_deallocate((__int64)&DataBuffer);
        goto LABEL_80;
      }
    }
    else
    {
      v27 = 1;
    }
    if ( v9 - v30 > 1 )
      v30 = v9 - 1;
    goto LABEL_69;
  }
  *(_QWORD *)&InputBuffer = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&InputBuffer + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"OsEvents_BootStatReset_0");
  *(_OWORD *)v45 = InputBuffer;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v57,
    (__int64)v45,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  *(_QWORD *)v46 = L"ResetReason";
  *(_QWORD *)&v46[2] = std::_WChar_traits<wchar_t>::length((__int64)L"ResetReason");
  *(_OWORD *)v45 = *(_OWORD *)v46;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v57, v58, (__m128i *)v45, &v42);
  *(_QWORD *)v46 = L"BootId";
  *(_QWORD *)&v46[2] = std::_WChar_traits<wchar_t>::length((__int64)L"BootId");
  *(_OWORD *)v45 = *(_OWORD *)v46;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v57, v58, (__m128i *)v45, &v43);
  *(_OWORD *)v45 = 0LL;
  v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v44,
          (__int64)v45);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v57,
    *v10);
  OutputBuffer = 0;
  *(_QWORD *)&InputBuffer = 62LL;
  v11 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 1u);
  if ( !OutputBuffer && v11 >= 0 )
  {
    *((_BYTE *)v8 + 322) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, v8);
  }
  v12 = RtlRestoreSystemBootStatusDefaults();
  if ( v12 < 0 )
  {
    v14 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x353,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v12,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v14;
  }
  v15 = v43;
  v16 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v13, RtlBsdItemBootId, v43);
  v18 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x356,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v18;
  }
  v19 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v17, RtlBsdItemShutdownBootId, v15 - 1);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x359,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v20;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  v21 = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x35D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v21,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v22;
  }
  SystemTime[1].HighPart = v15;
  v23 = NtQuerySystemTime(SystemTime);
  if ( v23 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x35F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v23,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v24;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v25 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v25 < 0 )
  {
    v26 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x361,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v25,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v26;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
LABEL_80:
  if ( v8 )
  {
    std::wstring::_Tidy_deallocate((__int64)v8 + 288);
    operator delete(v8, (const struct std::nothrow_t *)0x148);
  }
  return 0;
}
