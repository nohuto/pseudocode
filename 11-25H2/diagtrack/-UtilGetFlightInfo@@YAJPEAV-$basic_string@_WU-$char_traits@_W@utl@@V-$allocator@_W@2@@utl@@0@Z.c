/*
 * XREFs of ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1801705D0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F2280 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@QEAA@XZ @ 0x18014C304 (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1-CoTaskMe.c)
 *     WPP_SF_d @ 0x180198D84 (WPP_SF_d.c)
 *     ??$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV?$unique_ptr@UIFlightSettingsAPIBroker@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1802E7344 (--$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV-$unique_pt.c)
 *     ??$out_ptr@XV?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@$$V@utl@@YA?A_PAEAV?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@0@@Z @ 0x1802E73B8 (--$out_ptr@XV-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z.c)
 *     ??1?$out_ptr_t@V?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@PEA_W$$V@utl@@QEAA@XZ @ 0x1802E743C (--1-$out_ptr_t@V-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEA.c)
 *     ??1?$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@Urelease_delete@tlx@@@utl@@QEAA@XZ @ 0x1802E7494 (--1-$unique_ptr@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UtilGetFlightInfo(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  int v5; // ebx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64); // rsi
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64); // rsi
  __int64 v14; // rax
  _BYTE v16[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+88h] [rbp+40h] BYREF
  _WORD *v18; // [rsp+90h] [rbp+48h] BYREF
  _WORD *v19; // [rsp+98h] [rbp+50h] BYREF

  v4 = CoInitializeEx(0LL, 0);
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v5 = v4;
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147417850 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v7 = 125LL;
      v8 = (unsigned int)v4;
LABEL_34:
      WPP_SF_d(v6[2], v7, &WPP_fe274ab55a2232b60c70a1c0e5d18e74_Traceguids, v8);
      goto LABEL_35;
    }
    goto LABEL_35;
  }
  v5 = tlx::cocreate_unique<FlightSettingsAPIBroker,IFlightSettingsAPIBroker>(&v17);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_35;
    v7 = 126LL;
    goto LABEL_10;
  }
  v9 = v17;
  v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL);
  v11 = ___out_ptr_XV__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl____V_utl__YA_A_PAEAV__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___0__Z(
          v16,
          &v19);
  v5 = v10(v9, v11);
  __1__out_ptr_t_V__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__PEA_W__V_utl__QEAA_XZ(v16);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_35;
    v7 = 127LL;
    goto LABEL_10;
  }
  v12 = v17;
  v13 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 80LL);
  v14 = ___out_ptr_XV__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl____V_utl__YA_A_PAEAV__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___0__Z(
          v16,
          &v18);
  v5 = v13(v12, v14);
  __1__out_ptr_t_V__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__PEA_W__V_utl__QEAA_XZ(v16);
  if ( v5 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_35;
    v7 = 128LL;
LABEL_10:
    v8 = (unsigned int)v5;
    goto LABEL_34;
  }
  if ( v19 && v18 )
  {
    if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v19) )
    {
      if ( utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a2, v18) )
      {
        v5 = 0;
        goto LABEL_35;
      }
      v5 = -2147024882;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_35;
      v7 = 131LL;
    }
    else
    {
      v5 = -2147024882;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_35;
      v7 = 130LL;
    }
    v8 = 2147942414LL;
    goto LABEL_34;
  }
  v5 = -2147467261;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v7 = 129LL;
    v8 = 2147500035LL;
    goto LABEL_34;
  }
LABEL_35:
  utl::unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>::~unique_ptr<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager,tlx::release_delete>(&v17);
  __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ((void **)&v18);
  __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ((void **)&v19);
  if ( v4 >= 0 )
    CoUninitialize();
  return (unsigned int)v5;
}
