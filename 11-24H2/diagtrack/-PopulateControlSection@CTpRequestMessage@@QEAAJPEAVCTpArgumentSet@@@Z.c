/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801709B0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x1800F0CF8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800F0FEC (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F19A0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800F1E38 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F22A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1800F23AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F394C (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?UtilGetRegionDataNotInScopeState@@YAJPEAK@Z @ 0x1802E89A0 (-UtilGetRegionDataNotInScopeState@@YAJPEAK@Z.c)
 *     ?UtilIsWinRE@@YA_NXZ @ 0x1802E89FC (-UtilIsWinRE@@YA_NXZ.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802E8E7C (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802E90DC (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E938C (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int String; // ebx
  CTpRequestMessage *v5; // rcx
  int v6; // eax
  wchar_t *v7; // rdx
  wchar_t *v8; // r8
  __int64 v9; // rcx
  wchar_t *v10; // r8
  unsigned int v12; // [rsp+28h] [rbp-D8h]
  unsigned int v13; // [rsp+28h] [rbp-D8h]
  unsigned int DWORD; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *v17; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v18; // [rsp+58h] [rbp-A8h]
  _WORD v19[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v21; // [rsp+78h] [rbp-88h]
  _WORD v22[8]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v23; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *v24; // [rsp+98h] [rbp-68h]
  _WORD v25[8]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v26; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *v27; // [rsp+B8h] [rbp-48h]
  _WORD v28[8]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *v29; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *v30; // [rsp+D8h] [rbp-28h]
  _WORD v31[8]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *v32; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t *v33; // [rsp+F8h] [rbp-8h]
  _WORD v34[8]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v35; // [rsp+110h] [rbp+10h]

  SystemTimeAsFileTime = 0LL;
  v23 = v25;
  v24 = v25;
  v25[0] = 0;
  v20 = (__int64)v22;
  v21 = v22;
  v22[0] = 0;
  v32 = v34;
  v33 = v34;
  v34[0] = 0;
  v17 = v19;
  v18 = v19;
  v19[0] = 0;
  v29 = v31;
  v30 = v31;
  v31[0] = 0;
  v26 = v28;
  v27 = v28;
  v28[0] = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v35 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             (__int64)L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             &v23,
             1,
             1u);
  if ( String >= 0 )
  {
    if ( !(unsigned int)UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                          L"MSFTInternal",
                          0,
                          0LL,
                          v12) )
      UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", 0, 0LL, v13);
    if ( !*((_DWORD *)this + 154) )
      UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", 0, 0LL, v13);
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
              (const wchar_t *)L"RacSampleNumber",
              0,
              0LL,
              v13);
    if ( !DWORD )
      CTpUtils::CreateAndStoreSampleNumber(&DWORD);
    CTpRequestMessage::PopulateOemArguments(v5, a2);
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                (LPCWSTR)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                L"CorporateSQMURL",
                0LL,
                &v20,
                1,
                1u) < 0
      || (_WORD *)v20 == v21 )
    {
      UtilRegGetString(
        HKEY_LOCAL_MACHINE,
        (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
        L"CorporateSQMURL",
        0LL,
        &v20,
        1,
        1u);
    }
    CTpUtils::GetCommercialId((__int64)&v29);
    CTpUtils::GetXblSandboxId(&v26);
    UtilRegGetString(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
      L"12674",
      (__int64)&LocaleName,
      &v32,
      1,
      1u);
    v6 = UtilIsWinRE() ? TelGetWerTelemetryModeWinRE() : TelGetWerTelemetryMode();
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          v7 = L"Required";
          break;
        case 2:
          v7 = L"OptionalLimited";
          break;
        case 3:
          v7 = L"Optional";
          break;
        default:
LABEL_23:
          String = -2147024882;
          goto LABEL_50;
      }
    }
    else
    {
      v7 = L"Disabled";
    }
    if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)&v17, v7) )
      goto LABEL_23;
    String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm");
    if ( String >= 0 )
    {
      v8 = (wchar_t *)*((_QWORD *)this + 73);
      if ( v8 == *((wchar_t **)this + 74) )
        v8 = v23;
      String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"mid", v8);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample");
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft");
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"test");
            if ( String >= 0 )
            {
              String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf");
              if ( String >= 0 )
              {
                if ( v32 == v33
                  || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"mo", v32), String >= 0) )
                {
                  if ( v29 == v30
                    || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"commercialid", v29),
                        String >= 0) )
                  {
                    if ( v26 == v27
                      || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"xboxlivesandboxid", v26),
                          String >= 0) )
                    {
                      if ( v17 == v18
                        || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"telemetry", v17),
                            String >= 0) )
                      {
                        v9 = *((_QWORD *)this + 73);
                        if ( v9 != *((_QWORD *)this + 74) )
                        {
                          v10 = v23;
                          if ( v23 == v24 )
                            goto LABEL_44;
                          if ( (unsigned int)_o__wcsicmp(v9, v23) )
                          {
                            v10 = v23;
LABEL_44:
                            String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"deviceid", v10);
                            if ( String < 0 )
                              goto LABEL_50;
                          }
                        }
                        v15 = 0;
                        String = TelIsOsInProcessorMode(&v15);
                        if ( String >= 0 )
                        {
                          if ( !v15
                            || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline"), String >= 0) )
                          {
                            DWORD = 1;
                            UtilGetRegionDataNotInScopeState(&DWORD);
                            String = CTpArgumentSet::SetArgumentUInt32(a2, L"regiondatanotinscope");
                            if ( String >= 0 )
                              String = 0;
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
LABEL_50:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v26);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v29);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v17);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v32);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v20);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v23);
  return (unsigned int)String;
}
