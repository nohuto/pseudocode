/*
 * XREFs of ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801704B4
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F22A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     WPP_SF_d @ 0x180198EE4 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1802E8708 (WPP_SF_S.c)
 *     ??$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E8790 (--$cocreate_unique@VFlightClientAPI@@UIFlightClientAPI@@@tlx@@YAJPEAV-$unique_ptr@UIFlightClient.c)
 *     ??1?$out_ptr_t@V?$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@@$$V@utl@@QEAA@XZ @ 0x1802E8920 (--1-$out_ptr_t@V-$unique_ptr@UIFlightClientAPI@@Urelease_delete@tlx@@@utl@@PEAUIFlightClientAPI@.c)
 *     ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1802E8954 (--1-$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UtilGetFlightIdString(_QWORD *a1)
{
  HRESULT v2; // ebx
  int v3; // esi
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD *); // rsi
  __int64 v10; // rcx
  _WORD *v12; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF
  HRESULT v15; // [rsp+78h] [rbp+38h]
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v12 = 0LL;
  v2 = CoInitializeEx(0LL, 0);
  v15 = v2;
  v17 = 0LL;
  v16 = 0LL;
  v3 = v2;
  if ( (int)(v2 + 0x80000000) < 0 || v2 == -2147417850 )
  {
    v7 = tlx::cocreate_unique<FlightClientAPI,IFlightClientAPI>(&v17);
    v3 = v7;
    if ( v7 < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v5 = 133LL;
      goto LABEL_11;
    }
    v8 = v17;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v17 + 32LL);
    v13[0] = 0LL;
    v13[1] = &v16;
    v10 = v16;
    v16 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v3 = v9(v8, v13);
    utl::out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>::~out_ptr_t<utl::unique_ptr<IFlightClientAPI,tlx::release_delete>,IFlightClientAPI *,>(v13);
    if ( v3 >= 0 )
    {
      v14 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, _WORD **, unsigned int *))(*(_QWORD *)v16 + 32LL))(v16, &v12, &v14);
      v3 = v7;
      if ( v7 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_37;
        v5 = 135LL;
LABEL_11:
        v6 = (unsigned int)v7;
        goto LABEL_6;
      }
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids, v14);
        v4 = WPP_GLOBAL_Control;
      }
      if ( v12 )
      {
        if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign((__int64)a1, v12) )
        {
          v3 = 0;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids, *a1);
          goto LABEL_37;
        }
        v3 = -2147024882;
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
          goto LABEL_37;
        v5 = 138LL;
      }
      else
      {
        v3 = -2147467261;
        if ( v4 == (_BYTE *)&WPP_GLOBAL_Control || (v4[28] & 1) == 0 )
          goto LABEL_37;
        v5 = 137LL;
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_37;
      v5 = 134LL;
    }
    v6 = (unsigned int)v3;
    goto LABEL_6;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v5 = 132LL;
    v6 = (unsigned int)v2;
LABEL_6:
    WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_01f8fee81e4033b886966582d45b5a8d_Traceguids, v6);
  }
LABEL_37:
  utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v16);
  utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v17);
  if ( v2 >= 0 )
    CoUninitialize();
  return (unsigned int)v3;
}
