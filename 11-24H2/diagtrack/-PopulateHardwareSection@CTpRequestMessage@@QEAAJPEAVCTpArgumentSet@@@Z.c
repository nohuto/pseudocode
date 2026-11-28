/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     CheckIptCapability @ 0x1800EF068 (CheckIptCapability.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800EF6C0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800EF7B8 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x1800EFAA8 (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0A54 (-UtilGetMarkerFileData@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800F0FEC (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F19A0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800F1E38 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x1800F2284 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int DWORD; // eax
  int v4; // ebx
  WORD wProcessorArchitecture; // r8
  char v6; // si
  LSTATUS v7; // eax
  bool v8; // sf
  bool v9; // cc
  LSTATUS ValueW; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  LSTATUS v17; // eax
  int v18; // ebx
  char v19; // si
  LSTATUS v20; // eax
  bool v21; // sf
  bool v22; // cc
  LSTATUS v23; // eax
  unsigned int v24; // ebx
  char v25; // si
  LSTATUS v26; // eax
  bool v27; // sf
  bool v28; // cc
  LSTATUS v29; // eax
  unsigned int v30; // ebx
  char v31; // si
  LSTATUS v32; // eax
  bool v33; // sf
  bool v34; // cc
  LSTATUS v35; // eax
  unsigned int v36; // ebx
  char v37; // si
  LSTATUS v38; // eax
  bool v39; // sf
  bool v40; // cc
  LSTATUS v41; // eax
  unsigned int v42; // ebx
  char v44; // al
  bool pvData; // [rsp+28h] [rbp-D8h]
  bool pvDataa; // [rsp+28h] [rbp-D8h]
  bool pvDatab; // [rsp+28h] [rbp-D8h]
  bool pvDatac; // [rsp+28h] [rbp-D8h]
  bool pvDatad; // [rsp+28h] [rbp-D8h]
  bool pvDatae; // [rsp+28h] [rbp-D8h]
  HKEY hkey[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v62; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v63[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v64; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *v65[2]; // [rsp+78h] [rbp-88h] BYREF
  char v66; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v67[2]; // [rsp+98h] [rbp-68h] BYREF
  char v68; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v69[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v70; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t *v71[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v72; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t *v73[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v74; // [rsp+108h] [rbp+8h] BYREF
  wchar_t *v75[2]; // [rsp+118h] [rbp+18h] BYREF
  char v76; // [rsp+128h] [rbp+28h] BYREF
  wchar_t *v77[2]; // [rsp+138h] [rbp+38h] BYREF
  char v78; // [rsp+148h] [rbp+48h] BYREF
  wchar_t *v79[2]; // [rsp+158h] [rbp+58h] BYREF
  char v80; // [rsp+168h] [rbp+68h] BYREF
  wchar_t *v81[2]; // [rsp+178h] [rbp+78h] BYREF
  char v82; // [rsp+188h] [rbp+88h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+198h] [rbp+98h] BYREF
  HKEY hKey; // [rsp+210h] [rbp+110h] BYREF
  DWORD v85; // [rsp+220h] [rbp+120h] BYREF
  DWORD pcbData; // [rsp+228h] [rbp+128h] BYREF

  hKey = (HKEY)this;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v81);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v79);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v77);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v75);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v73);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v71);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v69);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v67);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v65);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v63);
  v62 = 0LL;
  v85 = 8;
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
      if ( (int)UtilGetDeviceClass((__int64)v69) < 0
        || v69[0] == v69[1]
        || (v4 = CTpArgumentSet::SetArgumentString(a2, L"deviceclass", v69[0]), v4 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((__int64)v81, (__int64)v79, (__int64)v75) < 0 )
          goto LABEL_147;
        v4 = CTpArgumentSet::SetArgumentString(a2, L"sysmfg", v81[0]);
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentString(a2, L"syspro", v79[0]);
          if ( v4 >= 0 )
          {
            LODWORD(hKey) = 0;
            pcbData = 4;
            v6 = 0;
            hkey[0] = 0LL;
            v7 = RegOpenKeyExW(
                   HKEY_LOCAL_MACHINE,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                   0,
                   0x101u,
                   hkey);
            v8 = v7 < 0;
            v9 = v7 <= 0;
            if ( !v7 )
            {
              ValueW = RegGetValueW(hkey[0], 0LL, L"Id", 0x10u, 0LL, &hKey, &pcbData);
              v8 = ValueW < 0;
              v9 = ValueW <= 0;
              if ( !ValueW )
                goto LABEL_10;
            }
            if ( !v9 )
              v8 = 1;
            if ( v8 )
            {
              v11 = 0;
              LODWORD(hKey) = 0;
              v6 = 1;
            }
            else
            {
LABEL_10:
              v11 = (unsigned int)hKey;
            }
            if ( hkey[0] )
              RegCloseKey(hkey[0]);
            if ( v6 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid", v11), v4 >= 0) )
            {
              v4 = CTpArgumentSet::SetArgumentString(a2, L"bv", v75[0]);
              if ( v4 >= 0 )
              {
LABEL_147:
                if ( (int)UtilGetMarkerFileData(v77) < 0
                  || (v4 = CTpArgumentSet::SetArgumentString(a2, L"mrk", v77[0]), v4 >= 0) )
                {
                  v12 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"10433",
                          0,
                          0LL,
                          pvDataa);
                  if ( !v12 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v12), v4 >= 0) )
                  {
                    v13 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"12728",
                            0,
                            0LL,
                            pvDatab);
                    if ( !v13 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v13), v4 >= 0) )
                    {
                      v14 = UtilRegGetDWORD(
                              HKEY_LOCAL_MACHINE,
                              (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                              L"31",
                              0,
                              0LL,
                              pvDatac);
                      if ( !v14 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v14), v4 >= 0) )
                      {
                        v15 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                                L"~MHz",
                                0,
                                0LL,
                                pvDatad);
                        if ( !v15 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v15), v4 >= 0) )
                        {
                          if ( (int)UtilRegGetString(
                                      HKEY_LOCAL_MACHINE,
                                      L"Hardware\\Description\\System\\CentralProcessor\\0",
                                      L"ProcessorNameString",
                                      (__int64)v67,
                                      1,
                                      1) < 0
                            || v67[0] == v67[1]
                            || (v4 = CTpArgumentSet::SetArgumentString(a2, L"wscpudn", v67[0]), v4 >= 0) )
                          {
                            if ( (int)UtilRegGetString(
                                        HKEY_LOCAL_MACHINE,
                                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                                        L"Identifier",
                                        (__int64)v65,
                                        1,
                                        1) < 0
                              || v65[0] == v65[1]
                              || (v4 = CTpArgumentSet::SetArgumentString(a2, L"procid", v65[0]), v4 >= 0) )
                            {
                              if ( (int)UtilRegGetString(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\CentralProcessor\\0",
                                          L"VendorIdentifier",
                                          (__int64)v63,
                                          1,
                                          1) < 0
                                || v63[0] == v63[1]
                                || (v4 = CTpArgumentSet::SetArgumentString(a2, L"procven", v63[0]), v4 >= 0) )
                              {
                                v16 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        (const wchar_t *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                                        L"Platform Specific Field 1",
                                        0,
                                        0LL,
                                        pvDatae);
                                if ( !v16 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"procps1", v16), v4 >= 0) )
                                {
                                  hKey = 0LL;
                                  v17 = RegOpenKeyExW(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\CentralProcessor\\0",
                                          0,
                                          0x101u,
                                          &hKey);
                                  if ( v17
                                    || (v17 = RegGetValueW(hKey, 0LL, L"Update Revision", 8u, 0LL, &v62, &v85)) != 0 )
                                  {
                                    v18 = ERROR_HR_FROM_WIN32(v17);
                                  }
                                  else
                                  {
                                    v18 = 0;
                                  }
                                  if ( hKey )
                                    RegCloseKey(hKey);
                                  if ( v18 < 0
                                    || v85 != 8
                                    || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"procrev", v62), v4 >= 0) )
                                  {
                                    LODWORD(hKey) = 0;
                                    pcbData = 4;
                                    v19 = 0;
                                    hkey[0] = 0LL;
                                    v20 = RegOpenKeyExW(
                                            HKEY_LOCAL_MACHINE,
                                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                            0,
                                            0x101u,
                                            hkey);
                                    v21 = v20 < 0;
                                    v22 = v20 <= 0;
                                    if ( !v20 )
                                    {
                                      v23 = RegGetValueW(hkey[0], 0LL, L"4573", 0x10u, 0LL, &hKey, &pcbData);
                                      v21 = v23 < 0;
                                      v22 = v23 <= 0;
                                      if ( !v23 )
                                        goto LABEL_31;
                                    }
                                    if ( !v22 )
                                      v21 = 1;
                                    if ( v21 )
                                    {
                                      v24 = 0;
                                      LODWORD(hKey) = 0;
                                      v19 = 1;
                                    }
                                    else
                                    {
LABEL_31:
                                      v24 = (unsigned int)hKey;
                                    }
                                    if ( hkey[0] )
                                      RegCloseKey(hkey[0]);
                                    if ( v19 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v24), v4 >= 0) )
                                    {
                                      LODWORD(hKey) = 0;
                                      pcbData = 4;
                                      v25 = 0;
                                      hkey[0] = 0LL;
                                      v26 = RegOpenKeyExW(
                                              HKEY_LOCAL_MACHINE,
                                              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                              0,
                                              0x101u,
                                              hkey);
                                      v27 = v26 < 0;
                                      v28 = v26 <= 0;
                                      if ( !v26 )
                                      {
                                        v29 = RegGetValueW(hkey[0], 0LL, L"4572", 0x10u, 0LL, &hKey, &pcbData);
                                        v27 = v29 < 0;
                                        v28 = v29 <= 0;
                                        if ( !v29 )
                                          goto LABEL_37;
                                      }
                                      if ( !v28 )
                                        v27 = 1;
                                      if ( v27 )
                                      {
                                        v30 = 0;
                                        LODWORD(hKey) = 0;
                                        v25 = 1;
                                      }
                                      else
                                      {
LABEL_37:
                                        v30 = (unsigned int)hKey;
                                      }
                                      if ( hkey[0] )
                                        RegCloseKey(hkey[0]);
                                      if ( v25 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v30), v4 >= 0) )
                                      {
                                        LODWORD(hKey) = 0;
                                        pcbData = 4;
                                        v31 = 0;
                                        hkey[0] = 0LL;
                                        v32 = RegOpenKeyExW(
                                                HKEY_LOCAL_MACHINE,
                                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                                0,
                                                0x101u,
                                                hkey);
                                        v33 = v32 < 0;
                                        v34 = v32 <= 0;
                                        if ( !v32 )
                                        {
                                          v35 = RegGetValueW(hkey[0], 0LL, L"4575", 0x10u, 0LL, &hKey, &pcbData);
                                          v33 = v35 < 0;
                                          v34 = v35 <= 0;
                                          if ( !v35 )
                                            goto LABEL_43;
                                        }
                                        if ( !v34 )
                                          v33 = 1;
                                        if ( v33 )
                                        {
                                          v36 = 0;
                                          LODWORD(hKey) = 0;
                                          v31 = 1;
                                        }
                                        else
                                        {
LABEL_43:
                                          v36 = (unsigned int)hKey;
                                        }
                                        if ( hkey[0] )
                                          RegCloseKey(hkey[0]);
                                        if ( v31
                                          || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v36), v4 >= 0) )
                                        {
                                          LODWORD(hKey) = 0;
                                          pcbData = 4;
                                          v37 = 0;
                                          hkey[0] = 0LL;
                                          v38 = RegOpenKeyExW(
                                                  HKEY_LOCAL_MACHINE,
                                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                                  0,
                                                  0x101u,
                                                  hkey);
                                          v39 = v38 < 0;
                                          v40 = v38 <= 0;
                                          if ( !v38 )
                                          {
                                            v41 = RegGetValueW(hkey[0], 0LL, L"9290", 0x10u, 0LL, &hKey, &pcbData);
                                            v39 = v41 < 0;
                                            v40 = v41 <= 0;
                                            if ( !v41 )
                                              goto LABEL_49;
                                          }
                                          if ( !v40 )
                                            v39 = 1;
                                          if ( v39 )
                                          {
                                            v42 = 0;
                                            LODWORD(hKey) = 0;
                                            v37 = 1;
                                          }
                                          else
                                          {
LABEL_49:
                                            v42 = (unsigned int)hKey;
                                          }
                                          if ( hkey[0] )
                                            RegCloseKey(hkey[0]);
                                          if ( v37
                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v42), v4 >= 0) )
                                          {
                                            if ( (int)UtilRegGetString(
                                                        HKEY_LOCAL_MACHINE,
                                                        L"Hardware\\Description\\System\\BIOS",
                                                        L"SystemSKU",
                                                        (__int64)v73,
                                                        1,
                                                        1) < 0
                                              || v73[0] == v73[1]
                                              || (v4 = CTpArgumentSet::SetArgumentString(a2, L"bssku", v73[0]), v4 >= 0) )
                                            {
                                              if ( (int)UtilRegGetString(
                                                          HKEY_LOCAL_MACHINE,
                                                          L"System\\CurrentControlSet\\Control\\SystemInformation",
                                                          L"ComputerHardwareId",
                                                          (__int64)v71,
                                                          1,
                                                          1) < 0
                                                || v71[0] == v71[1]
                                                || (v4 = CTpArgumentSet::SetArgumentString(a2, L"chid", v71[0]), v4 >= 0) )
                                              {
                                                v44 = CheckIptCapability();
                                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v44 != 0);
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
  if ( (char *)v79[0] != &v80 )
    operator delete(v79[0], (const struct std::nothrow_t *)&std::nothrow);
  if ( (char *)v81[0] != &v82 )
    operator delete(v81[0], (const struct std::nothrow_t *)&std::nothrow);
  return (unsigned int)v4;
}
