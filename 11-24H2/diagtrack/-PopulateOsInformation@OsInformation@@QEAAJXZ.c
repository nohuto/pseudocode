/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800F2DB8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800EF180 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1800EF5A0 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z @ 0x1800EF5D8 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z.c)
 *     ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1800F0C78 (-UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0DE0 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F16B4 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F19A0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F23AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F34E0 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ?find@?$_StringTraits@U?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_K101@Z @ 0x18012E7E4 (-find@-$_StringTraits@U-$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x180135954 (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801704B4 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x180170730 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?UtilIsWinRE@@YA_NXZ @ 0x1802E89FC (-UtilIsWinRE@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  unsigned int v2; // ebx
  NTSTATUS Version; // eax
  int LastError; // eax
  HKEY v5; // rcx
  __int64 v6; // r9
  _FILETIME v7; // rbx
  _WORD *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  _WORD *v13; // rax
  _WORD *v14; // rax
  _WORD *v15; // rax
  _WORD *v16; // rax
  _WORD *v17; // rax
  _WORD *v18; // rax
  unsigned int DWORD; // eax
  _WORD *v20; // rax
  _WORD *v21; // rax
  unsigned int v23; // [rsp+28h] [rbp-D8h]
  unsigned int v24; // [rsp+28h] [rbp-D8h]
  DWORD v25; // [rsp+28h] [rbp-D8h]
  unsigned int v26; // [rsp+28h] [rbp-D8h]
  unsigned int v27; // [rsp+28h] [rbp-D8h]
  unsigned int v28; // [rsp+28h] [rbp-D8h]
  unsigned int v29; // [rsp+28h] [rbp-D8h]
  unsigned int v30; // [rsp+28h] [rbp-D8h]
  unsigned int v31; // [rsp+28h] [rbp-D8h]
  unsigned int v32; // [rsp+28h] [rbp-D8h]
  unsigned int v33; // [rsp+28h] [rbp-D8h]
  unsigned int v34; // [rsp+28h] [rbp-D8h]
  unsigned int v35; // [rsp+28h] [rbp-D8h]
  unsigned int v36; // [rsp+28h] [rbp-D8h]
  unsigned int v37; // [rsp+28h] [rbp-D8h]
  unsigned int v38; // [rsp+28h] [rbp-D8h]
  bool v39; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v40; // [rsp+48h] [rbp-B8h]
  _FILETIME FileTime; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v44; // [rsp+68h] [rbp-98h]
  _WORD v45[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v47[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v49[8]; // [rsp+B0h] [rbp-50h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+C0h] [rbp-40h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v52; // [rsp+204h] [rbp+104h]
  unsigned __int8 v53; // [rsp+20Ah] [rbp+10Ah]
  unsigned int v54; // [rsp+20Ch] [rbp+10Ch]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  v40 = 0LL;
  v48[0] = (__int64)v49;
  v48[1] = (__int64)v49;
  v49[0] = 0;
  v46[0] = (__int64)v47;
  v46[1] = (__int64)v47;
  v47[0] = 0;
  v43 = (__int64)v45;
  v44 = v45;
  v45[0] = 0;
  v39 = 0;
  if ( *(_DWORD *)this )
  {
    v2 = 1;
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 292;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version >= 0 )
    {
      *((_QWORD *)this + 6) = v54;
      if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
      {
        GetNativeSystemInfo(&SystemInfo);
        *((_DWORD *)this + 1) = VersionInformation.dwMajorVersion;
        *((_DWORD *)this + 2) = VersionInformation.dwMinorVersion;
        *((_DWORD *)this + 3) = VersionInformation.dwBuildNumber;
        *((_DWORD *)this + 7) = GetSystemDefaultLCID();
        *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
        *((_DWORD *)this + 14) = v53;
        *((_DWORD *)this + 15) = VersionInformation.dwPlatformId;
        *((_DWORD *)this + 5) = v52;
        *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
        *((_DWORD *)this + 10) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"608",
                                   0,
                                   0LL,
                                   v23);
        *((_DWORD *)this + 4) = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                                  L"UBR",
                                  0,
                                  0LL,
                                  v24);
        *((_QWORD *)this + 8) = UtilRegGetQWORD(
                                  v5,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                                  L"TelemetryProtocolServerRoles",
                                  v6,
                                  0LL,
                                  v25);
        v7 = v40;
        if ( (int)UtilGetInstallTime((HKEY *)&FileTime) >= 0 )
          v7 = FileTime;
        if ( v7 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v7 )
            *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v7) / 0x23C34600uLL;
        }
        *((_DWORD *)this + 19) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"9292",
                                   0,
                                   0LL,
                                   v26);
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Internet Explorer",
                    L"svcVersion",
                    0LL,
                    v48,
                    1,
                    1u) < 0
          || (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Internet Explorer",
                    L"svcUpdateVersion",
                    0LL,
                    v46,
                    1,
                    1u) < 0
          || (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (__int64)this + 80,
                    (__int64)L"%ls-%ls",
                    v48[0],
                    v46[0]) < 0 )
        {
          v8 = (_WORD *)*((_QWORD *)this + 10);
          *((_QWORD *)this + 11) = v8;
          *v8 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                    L"EditionID",
                    (__int64)L"Unknown",
                    (_QWORD *)this + 49,
                    0,
                    1u) < 0 )
        {
          v9 = (_WORD *)*((_QWORD *)this + 49);
          *((_QWORD *)this + 50) = v9;
          *v9 = 0;
        }
        *((_DWORD *)this + 28) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"9197",
                                   0,
                                   0LL,
                                   v27);
        *((_DWORD *)this + 29) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"35",
                                   0,
                                   0LL,
                                   v28);
        *((_DWORD *)this + 30) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12729",
                                   0,
                                   0LL,
                                   v29);
        *((_DWORD *)this + 31) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12730",
                                   0,
                                   0LL,
                                   v30);
        *((_DWORD *)this + 32) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12736",
                                   0,
                                   0LL,
                                   v31);
        *((_DWORD *)this + 33) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12737",
                                   0,
                                   0LL,
                                   v32);
        if ( (int)UtilGetBuildBranch((_QWORD *)this + 17) < 0 )
        {
          v10 = (_WORD *)*((_QWORD *)this + 17);
          *((_QWORD *)this + 18) = v10;
          *v10 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                    L"CurrentType",
                    (__int64)&LocaleName,
                    &v43,
                    1,
                    1u) >= 0
          && utl::_StringTraits<tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>>::find(
               (unsigned __int16 *)v43,
               ((__int64)v44 - v43) >> 1,
               v11,
               v12,
               7uLL) != -1 )
        {
          *((_DWORD *)this + 42) = 1;
        }
        *((_DWORD *)this + 43) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12675",
                                   0,
                                   0LL,
                                   v33);
        *((_DWORD *)this + 44) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12676",
                                   0,
                                   0LL,
                                   v34);
        *((_DWORD *)this + 45) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12677",
                                   0,
                                   0LL,
                                   v35);
        *((_DWORD *)this + 46) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12678",
                                   0,
                                   0LL,
                                   v36);
        if ( (int)UtilGetPlatformVersion((__int64)&v43) < 0
          || (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (__int64)this + 192,
                    (__int64)L"%d.%d.%ls",
                    VersionInformation.dwMajorVersion,
                    VersionInformation.dwMinorVersion,
                    v43) < 0 )
        {
          v13 = (_WORD *)*((_QWORD *)this + 24);
          *((_QWORD *)this + 25) = v13;
          *v13 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
                    L"UpdateID",
                    (__int64)&LocaleName,
                    (_QWORD *)this + 29,
                    1,
                    1u) < 0 )
        {
          v14 = (_WORD *)*((_QWORD *)this + 29);
          *((_QWORD *)this + 30) = v14;
          *v14 = 0;
        }
        if ( (int)UtilGetFlightInfo((__int64)this + 264, (__int64)this + 296) < 0 )
        {
          v15 = (_WORD *)*((_QWORD *)this + 33);
          *((_QWORD *)this + 34) = v15;
          *v15 = 0;
          v16 = (_WORD *)*((_QWORD *)this + 37);
          *((_QWORD *)this + 38) = v16;
          *v16 = 0;
        }
        if ( (int)UtilGetFlightIdString((_QWORD *)this + 41) < 0 )
        {
          v17 = (_WORD *)*((_QWORD *)this + 41);
          *((_QWORD *)this + 42) = v17;
          *v17 = 0;
        }
        if ( (int)UtilGetFeatureConfigurations((__int64)this + 360) < 0 )
        {
          v18 = (_WORD *)*((_QWORD *)this + 45);
          *((_QWORD *)this + 46) = v18;
          *v18 = 0;
        }
        DWORD = UtilRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control",
                  L"ContainerType",
                  0,
                  &v39,
                  v37);
        if ( !v39
          && (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (__int64)this + 456,
                    (__int64)L"%u",
                    DWORD) < 0 )
        {
          v20 = (_WORD *)*((_QWORD *)this + 57);
          *((_QWORD *)this + 58) = v20;
          *v20 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SYSTEM\\CurrentControlSet\\Control",
                    L"ContainerId",
                    (__int64)&LocaleName,
                    (_QWORD *)this + 53,
                    0,
                    1u) < 0 )
        {
          v21 = (_WORD *)*((_QWORD *)this + 53);
          *((_QWORD *)this + 54) = v21;
          *v21 = 0;
        }
        if ( (int)UtilIsEdu((unsigned int *)this + 56) < 0 )
          *((_DWORD *)this + 56) = 0;
        *((_DWORD *)this + 122) = UtilRegGetDWORD(
                                    HKEY_LOCAL_MACHINE,
                                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Component Based Servicing\\Interface",
                                    L"ServicingInProgress",
                                    0,
                                    0LL,
                                    v38);
        if ( (int)UtilIsFeatureUpdatePendingReboot((unsigned int *)this + 123) < 0 )
          *((_DWORD *)this + 123) = 0;
        *((_DWORD *)this + 124) = UtilIsWinRE();
        LastError = 0;
        *(_DWORD *)this = 1;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      LastError = Version | 0x10000000;
    }
    v2 = LastError;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v43);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v46);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v48);
  return v2;
}
