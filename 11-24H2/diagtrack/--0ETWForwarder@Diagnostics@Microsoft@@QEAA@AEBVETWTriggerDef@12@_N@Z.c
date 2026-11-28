/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x18010C514
 * Callers:
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@Z @ 0x180269DD8 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEBVETWTriggerDef@23@@std@@YAXAEAVET.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@$$QEA_N@Z @ 0x18026CE84 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YAXAEAV.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007BF14 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  const void *v5; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  char v8; // cl
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rsi
  __int64 ForwarderIdForGuid; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD v17[4]; // [rsp+28h] [rbp-60h] BYREF

  v5 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 96);
  v7 = *(_QWORD *)(v6 + 112);
  v8 = *(_BYTE *)(v6 + 88);
  v9 = *(_QWORD *)(v6 + 80);
  v10 = v6 + 56;
  *((_BYTE *)this + 8) = 0;
  v11 = (_QWORD *)((char *)this + 16);
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *((_OWORD *)this + 3) = *(_OWORD *)(v6 + 56);
  *((_QWORD *)this + 8) = v9;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = v8;
  *((_BYTE *)this + 81) = a3;
  *((_BYTE *)this + 82) = 0;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)this + 11, v5, v7);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v17, v10, a3);
  if ( (Microsoft::Diagnostics::ETWForwarder *)((char *)this + 16) != (Microsoft::Diagnostics::ETWForwarder *)ForwarderIdForGuid )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 16) )
      std::wstring::_Deallocate_for_capacity(v13, *v11, *((_QWORD *)this + 5));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 7LL;
    *(_WORD *)v11 = 0;
    *(_OWORD *)v11 = *(_OWORD *)ForwarderIdForGuid;
    *((_OWORD *)this + 2) = *(_OWORD *)(ForwarderIdForGuid + 16);
    *(_QWORD *)(ForwarderIdForGuid + 16) = 0LL;
    *(_QWORD *)(ForwarderIdForGuid + 24) = 7LL;
    *(_WORD *)ForwarderIdForGuid = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v17) )
    std::wstring::_Deallocate_for_capacity(v14, v17[0], v17[3]);
  v15 = 2LL;
  do
  {
    *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
    --v15;
  }
  while ( v15 );
  return this;
}
