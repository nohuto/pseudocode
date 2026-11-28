/*
 * XREFs of ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x180135530
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?_ResetImpl@?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@AEAAXPEA_W@Z @ 0x18013582C (-_ResetImpl@-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV?$unique_ptr@UIFlightSettingsAPIBroker@@Urelease_delete@tlx@@@utl@@KPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801DB150 (--$cocreate_unique@VFlightSettingsAPIBroker@@UIFlightSettingsAPIBroker@@@tlx@@YAJPEAV-$unique_pt.c)
 *     WPP_SF_d @ 0x1801FC028 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall UtilGetFlightInfo(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rsi
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  LPVOID *p_pv; // [rsp+28h] [rbp-20h]
  LPVOID pv; // [rsp+88h] [rbp+40h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  LPVOID v18; // [rsp+98h] [rbp+50h] BYREF

  v4 = CoInitializeEx(0LL, 0);
  v18 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v5 = v4;
  if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147417850 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 125LL;
      v12 = (unsigned int)v4;
      goto LABEL_14;
    }
    goto LABEL_25;
  }
  v5 = tlx::cocreate_unique<FlightSettingsAPIBroker,IFlightSettingsAPIBroker>(&v17);
  if ( v5 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_25;
    v11 = 126LL;
LABEL_37:
    v12 = (unsigned int)v5;
    goto LABEL_14;
  }
  v6 = v17;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 48LL);
  v14 = 0LL;
  p_pv = &v18;
  __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
    &v18,
    0LL);
  v5 = v7(v6, &v14);
  if ( v14 )
    __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
      p_pv,
      v14);
  if ( v5 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_25;
    v11 = 127LL;
    goto LABEL_37;
  }
  v8 = v17;
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 80LL);
  v14 = 0LL;
  p_pv = &pv;
  __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
    &pv,
    0LL);
  v5 = v9(v8, &v14);
  if ( v14 )
    __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
      p_pv,
      v14);
  if ( v5 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_25;
    v11 = 128LL;
    goto LABEL_37;
  }
  if ( !v18 || !pv )
  {
    v5 = -2147467261;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v11 = 129LL;
      v12 = 2147500035LL;
LABEL_14:
      WPP_SF_d(v10[2], v11, &WPP_2534085d9ae5313165d61c3726337033_Traceguids, v12);
      goto LABEL_25;
    }
    goto LABEL_25;
  }
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v18) )
  {
    v5 = -2147024882;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_25;
    v11 = 130LL;
LABEL_44:
    v12 = 2147942414LL;
    goto LABEL_14;
  }
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a2, pv) )
  {
    v5 = 0;
    goto LABEL_25;
  }
  v5 = -2147024882;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v11 = 131LL;
    goto LABEL_44;
  }
LABEL_25:
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v18 )
    CoTaskMemFree(v18);
  if ( v4 >= 0 )
    CoUninitialize();
  return (unsigned int)v5;
}
