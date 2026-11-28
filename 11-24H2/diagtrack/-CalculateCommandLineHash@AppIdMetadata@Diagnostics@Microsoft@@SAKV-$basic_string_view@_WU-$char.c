/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180070CEC
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18006F934 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802650F4 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1802D84CC (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180070E24 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  unsigned __int64 v5; // r11
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r11
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r11
  __int64 v15; // rax
  __int64 v16; // r8
  __int128 v17; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v17, *a1, a1[1]);
  Microsoft::Diagnostics::Utils::String::ToLowercase(&v17);
  if ( v18 > 2 )
  {
    do
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v17) )
        v1 = v3;
      if ( *(_WORD *)(v2 + v1 + 2) == 58 )
      {
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v17);
        if ( *(_WORD *)(v15 + v16 + 4) == 92 && (unsigned __int16)(*(_WORD *)(v16 + v15) - 97) <= 0x19u )
        {
          *(_WORD *)(v16 + v15) = 99;
          v5 = v18;
        }
      }
    }
    while ( v4 + 1 < v5 );
  }
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v17);
  if ( v6 )
    v8 = v9;
  v11 = -2078137563;
  v12 = 0LL;
  v13 = 2 * v10;
  if ( v13 )
  {
    do
    {
      v7 = *(unsigned __int8 *)(v12 + v8);
      v11 = 435 * (v7 ^ v11);
      ++v12;
    }
    while ( v12 < v13 );
  }
  if ( v6 )
    std::wstring::_Deallocate_for_capacity(v7, v9, v19);
  return v11;
}
