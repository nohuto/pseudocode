/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180134880 (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x180134AE8 (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180135494 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180137048 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013745C (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x180137CB8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180138718 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180138FE0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     CheckIptCapability @ 0x1801830CC (CheckIptCapability.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int DWORD; // eax
  int v4; // ebx
  WORD wProcessorArchitecture; // r8
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  LSTATUS v11; // eax
  int v12; // ebx
  int v13; // eax
  bool v14; // cc
  char v15; // bl
  unsigned int v16; // esi
  char v17; // si
  LSTATUS v18; // eax
  bool v19; // sf
  bool v20; // cc
  LSTATUS v21; // eax
  unsigned int v22; // ebx
  char v23; // si
  LSTATUS v24; // eax
  bool v25; // sf
  bool v26; // cc
  LSTATUS v27; // eax
  unsigned int v28; // ebx
  char v29; // si
  LSTATUS v30; // eax
  bool v31; // sf
  bool v32; // cc
  LSTATUS v33; // eax
  unsigned int v34; // ebx
  char v35; // al
  int ValueW; // eax
  bool v37; // cc
  char v38; // bl
  unsigned int v39; // esi
  bool pvData; // [rsp+28h] [rbp-D8h]
  bool pvDataa; // [rsp+28h] [rbp-D8h]
  bool pvDatab; // [rsp+28h] [rbp-D8h]
  bool pvDatac; // [rsp+28h] [rbp-D8h]
  bool pvDatad; // [rsp+28h] [rbp-D8h]
  bool pvDatae; // [rsp+28h] [rbp-D8h]
  HKEY hkey[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v58; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v59[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v60; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *v61[2]; // [rsp+78h] [rbp-88h] BYREF
  char v62; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v63[2]; // [rsp+98h] [rbp-68h] BYREF
  char v64; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v65[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v66; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t *v67[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v68; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t *v69[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v70; // [rsp+108h] [rbp+8h] BYREF
  wchar_t *v71[2]; // [rsp+118h] [rbp+18h] BYREF
  char v72; // [rsp+128h] [rbp+28h] BYREF
  wchar_t *v73[2]; // [rsp+138h] [rbp+38h] BYREF
  char v74; // [rsp+148h] [rbp+48h] BYREF
  wchar_t *v75[2]; // [rsp+158h] [rbp+58h] BYREF
  char v76; // [rsp+168h] [rbp+68h] BYREF
  wchar_t *v77[2]; // [rsp+178h] [rbp+78h] BYREF
  char v78; // [rsp+188h] [rbp+88h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+198h] [rbp+98h] BYREF
  HKEY hKey; // [rsp+210h] [rbp+110h] BYREF
  DWORD v81; // [rsp+220h] [rbp+120h] BYREF
  DWORD pcbData; // [rsp+228h] [rbp+128h] BYREF

  hKey = (HKEY)this;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v77);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v75);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v73);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v71);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v69);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v67);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v65);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v63);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v61);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v59);
  v58 = 0LL;
  v81 = 8;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            0,
            0LL,
            pvData);
  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v4 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
    wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
    if ( !SystemInfo.wProcessorArchitecture )
    {
      LODWORD(hkey[0]) = 0;
      _RAX = 0x80000000LL;
      __asm { cpuid }
      HIDWORD(hkey[0]) = _RBX;
      hkey[1] = (HKEY)__PAIR64__(_RDX, _RCX);
      if ( (unsigned int)_RAX >= 0x80000001 )
      {
        _RAX = 2147483649LL;
        __asm { cpuid }
        hkey[0] = (HKEY)__PAIR64__(_RBX, _RAX);
        LODWORD(hkey[1]) = _RCX;
        if ( (_RDX & 0x20000000) != 0 )
        {
          wProcessorArchitecture = 9;
          SystemInfo.wProcessorArchitecture = 9;
        }
      }
    }
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v4 >= 0 )
    {
      if ( (int)UtilGetDeviceClass(v65) < 0
        || v65[0] == v65[1]
        || (v4 = CTpArgumentSet::SetArgumentString(a2, L"deviceclass", v65[0]), v4 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((__int64)v77, (__int64)v75, (__int64)v71) < 0 )
          goto LABEL_147;
        v4 = CTpArgumentSet::SetArgumentString(a2, L"sysmfg", v77[0]);
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentString(a2, L"syspro", v75[0]);
          if ( v4 >= 0 )
          {
            LODWORD(hKey) = 0;
            pcbData = 4;
            hkey[0] = 0LL;
            ValueW = RegOpenKeyExW(
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                       0,
                       0x101u,
                       hkey);
            v37 = ValueW <= 0;
            if ( ValueW
              || (ValueW = RegGetValueW(hkey[0], 0LL, L"Id", 0x10u, 0LL, &hKey, &pcbData), v37 = ValueW <= 0, ValueW) )
            {
              if ( !v37 )
                ValueW = (unsigned __int16)ValueW | 0x80070000;
              v38 = 0;
              if ( ValueW < 0 )
              {
                LODWORD(hKey) = 0;
                v38 = 1;
              }
            }
            else
            {
              v38 = 0;
            }
            v39 = (unsigned int)hKey;
            if ( hkey[0] )
              RegCloseKey(hkey[0]);
            if ( v38 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid", v39), v4 >= 0) )
            {
              v4 = CTpArgumentSet::SetArgumentString(a2, L"bv", v71[0]);
              if ( v4 >= 0 )
              {
LABEL_147:
                if ( (int)UtilGetMarkerFileData((__int64)v73) < 0
                  || (v4 = CTpArgumentSet::SetArgumentString(a2, L"mrk", v73[0]), v4 >= 0) )
                {
                  v6 = UtilRegGetDWORD(
                         HKEY_LOCAL_MACHINE,
                         (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                         L"10433",
                         0,
                         0LL,
                         pvDataa);
                  if ( !v6 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v6), v4 >= 0) )
                  {
                    v7 = UtilRegGetDWORD(
                           HKEY_LOCAL_MACHINE,
                           (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                           L"12728",
                           0,
                           0LL,
                           pvDatab);
                    if ( !v7 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v7), v4 >= 0) )
                    {
                      v8 = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             L"31",
                             0,
                             0LL,
                             pvDatac);
                      if ( !v8 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v8), v4 >= 0) )
                      {
                        v9 = UtilRegGetDWORD(
                               HKEY_LOCAL_MACHINE,
                               (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                               L"~MHz",
                               0,
                               0LL,
                               pvDatad);
                        if ( !v9 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v9), v4 >= 0) )
                        {
                          if ( (int)UtilRegGetString(
                                      HKEY_LOCAL_MACHINE,
                                      L"Hardware\\Description\\System\\CentralProcessor\\0",
                                      L"ProcessorNameString",
                                      (__int64)v63,
                                      1,
                                      1) < 0
                            || v63[0] == v63[1]
                            || (v4 = CTpArgumentSet::SetArgumentString(a2, L"wscpudn", v63[0]), v4 >= 0) )
                          {
                            if ( (int)UtilRegGetString(
                                        HKEY_LOCAL_MACHINE,
                                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                                        L"Identifier",
                                        (__int64)v61,
                                        1,
                                        1) < 0
                              || v61[0] == v61[1]
                              || (v4 = CTpArgumentSet::SetArgumentString(a2, L"procid", v61[0]), v4 >= 0) )
                            {
                              if ( (int)UtilRegGetString(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\CentralProcessor\\0",
                                          L"VendorIdentifier",
                                          (__int64)v59,
                                          1,
                                          1) < 0
                                || v59[0] == v59[1]
                                || (v4 = CTpArgumentSet::SetArgumentString(a2, L"procven", v59[0]), v4 >= 0) )
                              {
                                v10 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                                        L"Platform Specific Field 1",
                                        0,
                                        0LL,
                                        pvDatae);
                                if ( !v10 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"procps1", v10), v4 >= 0) )
                                {
                                  hKey = 0LL;
                                  v11 = RegOpenKeyExW(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\CentralProcessor\\0",
                                          0,
                                          0x101u,
                                          &hKey);
                                  if ( v11
                                    || (v11 = RegGetValueW(hKey, 0LL, L"Update Revision", 8u, 0LL, &v58, &v81)) != 0 )
                                  {
                                    v12 = ERROR_HR_FROM_WIN32(v11);
                                  }
                                  else
                                  {
                                    v12 = 0;
                                  }
                                  if ( hKey )
                                    RegCloseKey(hKey);
                                  if ( v12 < 0
                                    || v81 != 8
                                    || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"procrev"), v4 >= 0) )
                                  {
                                    LODWORD(hKey) = 0;
                                    pcbData = 4;
                                    hkey[0] = 0LL;
                                    v13 = RegOpenKeyExW(
                                            HKEY_LOCAL_MACHINE,
                                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                            0,
                                            0x101u,
                                            hkey);
                                    v14 = v13 <= 0;
                                    if ( v13
                                      || (v13 = RegGetValueW(hkey[0], 0LL, L"4573", 0x10u, 0LL, &hKey, &pcbData),
                                          v14 = v13 <= 0,
                                          v13) )
                                    {
                                      if ( !v14 )
                                        v13 = (unsigned __int16)v13 | 0x80070000;
                                      v15 = 0;
                                      if ( v13 < 0 )
                                      {
                                        LODWORD(hKey) = 0;
                                        v15 = 1;
                                      }
                                    }
                                    else
                                    {
                                      v15 = 0;
                                    }
                                    v16 = (unsigned int)hKey;
                                    if ( hkey[0] )
                                      RegCloseKey(hkey[0]);
                                    if ( v15 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v16), v4 >= 0) )
                                    {
                                      LODWORD(hKey) = 0;
                                      pcbData = 4;
                                      v17 = 0;
                                      hkey[0] = 0LL;
                                      v18 = RegOpenKeyExW(
                                              HKEY_LOCAL_MACHINE,
                                              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                              0,
                                              0x101u,
                                              hkey);
                                      v19 = v18 < 0;
                                      v20 = v18 <= 0;
                                      if ( !v18 )
                                      {
                                        v21 = RegGetValueW(hkey[0], 0LL, L"4572", 0x10u, 0LL, &hKey, &pcbData);
                                        v19 = v21 < 0;
                                        v20 = v21 <= 0;
                                        if ( !v21 )
                                          goto LABEL_28;
                                      }
                                      if ( !v20 )
                                        v19 = 1;
                                      if ( v19 )
                                      {
                                        v22 = 0;
                                        LODWORD(hKey) = 0;
                                        v17 = 1;
                                      }
                                      else
                                      {
LABEL_28:
                                        v22 = (unsigned int)hKey;
                                      }
                                      if ( hkey[0] )
                                        RegCloseKey(hkey[0]);
                                      if ( v17 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v22), v4 >= 0) )
                                      {
                                        LODWORD(hKey) = 0;
                                        pcbData = 4;
                                        v23 = 0;
                                        hkey[0] = 0LL;
                                        v24 = RegOpenKeyExW(
                                                HKEY_LOCAL_MACHINE,
                                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                                0,
                                                0x101u,
                                                hkey);
                                        v25 = v24 < 0;
                                        v26 = v24 <= 0;
                                        if ( !v24 )
                                        {
                                          v27 = RegGetValueW(hkey[0], 0LL, L"4575", 0x10u, 0LL, &hKey, &pcbData);
                                          v25 = v27 < 0;
                                          v26 = v27 <= 0;
                                          if ( !v27 )
                                            goto LABEL_34;
                                        }
                                        if ( !v26 )
                                          v25 = 1;
                                        if ( v25 )
                                        {
                                          v28 = 0;
                                          LODWORD(hKey) = 0;
                                          v23 = 1;
                                        }
                                        else
                                        {
LABEL_34:
                                          v28 = (unsigned int)hKey;
                                        }
                                        if ( hkey[0] )
                                          RegCloseKey(hkey[0]);
                                        if ( v23
                                          || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v28), v4 >= 0) )
                                        {
                                          LODWORD(hKey) = 0;
                                          pcbData = 4;
                                          v29 = 0;
                                          hkey[0] = 0LL;
                                          v30 = RegOpenKeyExW(
                                                  HKEY_LOCAL_MACHINE,
                                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                                  0,
                                                  0x101u,
                                                  hkey);
                                          v31 = v30 < 0;
                                          v32 = v30 <= 0;
                                          if ( !v30 )
                                          {
                                            v33 = RegGetValueW(hkey[0], 0LL, L"9290", 0x10u, 0LL, &hKey, &pcbData);
                                            v31 = v33 < 0;
                                            v32 = v33 <= 0;
                                            if ( !v33 )
                                              goto LABEL_40;
                                          }
                                          if ( !v32 )
                                            v31 = 1;
                                          if ( v31 )
                                          {
                                            v34 = 0;
                                            LODWORD(hKey) = 0;
                                            v29 = 1;
                                          }
                                          else
                                          {
LABEL_40:
                                            v34 = (unsigned int)hKey;
                                          }
                                          if ( hkey[0] )
                                            RegCloseKey(hkey[0]);
                                          if ( v29
                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v34), v4 >= 0) )
                                          {
                                            if ( (int)UtilRegGetString(
                                                        HKEY_LOCAL_MACHINE,
                                                        L"Hardware\\Description\\System\\BIOS",
                                                        L"SystemSKU",
                                                        (__int64)v69,
                                                        1,
                                                        1) < 0
                                              || v69[0] == v69[1]
                                              || (v4 = CTpArgumentSet::SetArgumentString(a2, L"bssku", v69[0]), v4 >= 0) )
                                            {
                                              if ( (int)UtilRegGetString(
                                                          HKEY_LOCAL_MACHINE,
                                                          L"System\\CurrentControlSet\\Control\\SystemInformation",
                                                          L"ComputerHardwareId",
                                                          (__int64)v67,
                                                          1,
                                                          1) < 0
                                                || v67[0] == v67[1]
                                                || (v4 = CTpArgumentSet::SetArgumentString(a2, L"chid", v67[0]), v4 >= 0) )
                                              {
                                                v35 = CheckIptCapability();
                                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v35 != 0);
                                                if ( v4 >= 0 )
                                                  v4 = 0;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (char *)v59[0] != &v60 )
    operator delete(v59[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v61[0] != &v62 )
    operator delete(v61[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v63[0] != &v64 )
    operator delete(v63[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v65[0] != &v66 )
    operator delete(v65[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v67[0] != &v68 )
    operator delete(v67[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v69[0] != &v70 )
    operator delete(v69[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v71[0] != &v72 )
    operator delete(v71[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v73[0] != &v74 )
    operator delete(v73[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v75[0] != &v76 )
    operator delete(v75[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v77[0] != &v78 )
    operator delete(v77[0], (const struct std::nothrow_t *)&std::nothrow);
  return (unsigned int)v4;
}
