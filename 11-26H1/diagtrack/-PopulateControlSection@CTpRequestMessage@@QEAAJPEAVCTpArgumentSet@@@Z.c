/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180133BB4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180135494 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180137048 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1801375AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x180137CB8 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180138AD8 (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180139004 (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801AB2C4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetRegionDataNotInScopeState@@YAJPEAK@Z @ 0x1803069E8 (-UtilGetRegionDataNotInScopeState@@YAJPEAK@Z.c)
 *     ?UtilIsWinRE@@YA_NXZ @ 0x180306A44 (-UtilIsWinRE@@YA_NXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180306E30 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // esi
  int String; // ebx
  unsigned int DWORD; // r13d
  unsigned int v7; // r12d
  CTpRequestMessage *v8; // rcx
  unsigned int v9; // r14d
  int v10; // eax
  const wchar_t *v11; // rdx
  wchar_t *v12; // r8
  __int64 v13; // rcx
  wchar_t *v14; // r8
  bool v16; // [rsp+28h] [rbp-D8h]
  bool v17; // [rsp+28h] [rbp-D8h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t *v21; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v22; // [rsp+58h] [rbp-A8h]
  _WORD v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  _WORD *v25; // [rsp+78h] [rbp-88h]
  _WORD v26[8]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t *v27; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *v28; // [rsp+98h] [rbp-68h]
  _WORD v29[8]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v30; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *v31; // [rsp+B8h] [rbp-48h]
  _WORD v32[8]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *v33; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *v34; // [rsp+D8h] [rbp-28h]
  _WORD v35[8]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t *v36; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t *v37; // [rsp+F8h] [rbp-8h]
  _WORD v38[8]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v39; // [rsp+110h] [rbp+10h]

  SystemTimeAsFileTime = 0LL;
  v27 = v29;
  v28 = v29;
  v29[0] = 0;
  v24 = (__int64)v26;
  v25 = v26;
  v26[0] = 0;
  v4 = 0;
  v36 = v38;
  v37 = v38;
  v38[0] = 0;
  v21 = v23;
  v22 = v23;
  v23[0] = 0;
  v33 = v35;
  v34 = v35;
  v35[0] = 0;
  v30 = v32;
  v31 = v32;
  v32[0] = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v39 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             (__int64)&v27,
             1,
             1);
  if ( String >= 0 )
  {
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
              L"MSFTInternal",
              0,
              0LL,
              v16);
    if ( !DWORD )
      DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", 0, 0LL, v17);
    v7 = *((_DWORD *)this + 154);
    if ( !v7 )
      v7 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", 0, 0LL, v17);
    v9 = UtilRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           (const wchar_t *)L"RacSampleNumber",
           0,
           0LL,
           v17);
    v18 = v9;
    if ( !v9 )
    {
      CTpUtils::CreateAndStoreSampleNumber(&v18);
      v9 = v18;
    }
    CTpRequestMessage::PopulateOemArguments(v8, a2);
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                (LPCWSTR)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                L"CorporateSQMURL",
                (__int64)&v24,
                1,
                1) < 0
      || (_WORD *)v24 == v25 )
    {
      if ( (int)UtilRegGetString(
                  HKEY_LOCAL_MACHINE,
                  (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
                  L"CorporateSQMURL",
                  (__int64)&v24,
                  1,
                  1) >= 0
        && (_WORD *)v24 != v25 )
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 1;
    }
    CTpUtils::GetCommercialId(&v33);
    CTpUtils::GetXblSandboxId(&v30);
    UtilRegGetString(
      HKEY_LOCAL_MACHINE,
      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
      L"12674",
      (__int64)&v36,
      1,
      1);
    v10 = UtilIsWinRE() ? TelGetWerTelemetryModeWinRE() : TelGetWerTelemetryMode();
    if ( v10 )
    {
      switch ( v10 )
      {
        case 1:
          v11 = L"Required";
          break;
        case 2:
          v11 = L"OptionalLimited";
          break;
        case 3:
          v11 = L"Optional";
          break;
        default:
LABEL_26:
          String = -2147024882;
          goto LABEL_53;
      }
    }
    else
    {
      v11 = L"Disabled";
    }
    if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                             &v21,
                             v11) )
      goto LABEL_26;
    String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v39);
    if ( String >= 0 )
    {
      v12 = (wchar_t *)*((_QWORD *)this + 73);
      if ( v12 == *((wchar_t **)this + 74) )
        v12 = v27;
      String = CTpArgumentSet::SetArgumentString(a2, L"mid", v12);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v9);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v7);
            if ( String >= 0 )
            {
              String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
              if ( String >= 0 )
              {
                if ( v36 == v37 || (String = CTpArgumentSet::SetArgumentString(a2, L"mo", v36), String >= 0) )
                {
                  if ( v33 == v34 || (String = CTpArgumentSet::SetArgumentString(a2, L"commercialid", v33), String >= 0) )
                  {
                    if ( v30 == v31
                      || (String = CTpArgumentSet::SetArgumentString(a2, L"xboxlivesandboxid", v30), String >= 0) )
                    {
                      if ( v21 == v22
                        || (String = CTpArgumentSet::SetArgumentString(a2, L"telemetry", v21), String >= 0) )
                      {
                        v13 = *((_QWORD *)this + 73);
                        if ( v13 != *((_QWORD *)this + 74) )
                        {
                          v14 = v27;
                          if ( v27 == v28 )
                            goto LABEL_47;
                          if ( (unsigned int)_o__wcsicmp(v13, v27) )
                          {
                            v14 = v27;
LABEL_47:
                            String = CTpArgumentSet::SetArgumentString(a2, L"deviceid", v14);
                            if ( String < 0 )
                              goto LABEL_53;
                          }
                        }
                        v19 = 0;
                        String = TelIsOsInProcessorMode(&v19);
                        if ( String >= 0 )
                        {
                          if ( !v19
                            || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline", 1u),
                                String >= 0) )
                          {
                            v18 = 1;
                            UtilGetRegionDataNotInScopeState(&v18);
                            String = CTpArgumentSet::SetArgumentUInt32(a2, L"regiondatanotinscope", v18);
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
LABEL_53:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v30);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v33);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v21);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v36);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v24);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(&v27);
  return (unsigned int)String;
}
