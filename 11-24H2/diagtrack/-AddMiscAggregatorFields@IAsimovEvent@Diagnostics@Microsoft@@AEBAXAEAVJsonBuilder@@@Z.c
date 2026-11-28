/*
 * XREFs of ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180123FD8
 * Callers:
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DCEF0 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct JsonBuilder *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-30h] BYREF
  int v16[4]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v17; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+90h] [rbp+10h] BYREF

  LODWORD(v14[1]) = 0;
  v15[0] = (__int64)L"_processId";
  v14[0] = (__int64)a2;
  v15[1] = 10LL;
  *(_OWORD *)v16 = *(_OWORD *)v14;
  JsonBuilder::AddValue((signed __int64 *)a2, v14, 0, (__int64)v16, (char **)v15, 0xF6u, 4u, (char *)this + 680);
  LODWORD(v15[1]) = 0;
  v14[0] = (__int64)L"_tid";
  v15[0] = (__int64)a2;
  v14[1] = 4LL;
  *(_OWORD *)v16 = *(_OWORD *)v15;
  JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)v16, (char **)v14, 0xF6u, 4u, (char *)this + 684);
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 304);
  v6 = *(_QWORD *)(v5 + 16);
  LODWORD(v15[1]) = 0;
  v14[0] = v4;
  *(_QWORD *)v16 = L"_userSid";
  v15[0] = (__int64)a2;
  v14[1] = v6;
  *(_QWORD *)&v16[2] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    (DWORD **)a2,
    v7,
    (__int64)v15,
    (char **)v16,
    (__int64)v14);
  v8 = &qword_180472778;
  if ( *((_QWORD *)this + 55) )
    v8 = (__int64 *)*((_QWORD *)this + 55);
  v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8);
  v16[2] = 0;
  v11 = *(_QWORD *)(v10 + 16);
  v15[0] = v9;
  v14[0] = (__int64)L"_userCid";
  *(_QWORD *)v16 = a2;
  v15[1] = v11;
  v14[1] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    (DWORD **)a2,
    v12,
    (__int64)v16,
    (char **)v14,
    (__int64)v15);
  if ( (*((_BYTE *)this + 698) & 0x20) != 0 )
  {
    v13 = *((unsigned __int8 *)this + 697);
    v16[2] = 0;
    *(_QWORD *)v16 = a2;
    Src = (v13 >> 4) & 1;
    v15[0] = (__int64)L"_held";
    v15[1] = 5LL;
    JsonBuilder::AddValue((signed __int64 *)a2, &v17, 0, (__int64)v16, (char **)v15, 0xF6u, 4u, (char *)&Src);
  }
}
