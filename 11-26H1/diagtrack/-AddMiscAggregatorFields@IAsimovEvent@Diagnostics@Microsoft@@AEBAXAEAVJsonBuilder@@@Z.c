/*
 * XREFs of ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180044E98
 * Callers:
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18005FFA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct JsonBuilder *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rcx
  int v12; // r8d
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  size_t Size; // [rsp+30h] [rbp-50h]
  const wchar_t *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21[4]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v22; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+90h] [rbp+10h] BYREF

  v18 = 10LL;
  v17 = L"_processId";
  JsonBuilder::EnsureRootExists(a2);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 7LL) < 0xFEu )
    __int2c();
  v4 = JsonBuilder::CreateValue(a2, &v17, 246LL, 4LL, (char *)this + 680);
  v5 = *(_QWORD *)a2;
  v18 = 4LL;
  v6 = *(unsigned int *)(v5 + 8);
  *(_DWORD *)(v5 + 8) = v4;
  v7 = *(_QWORD *)a2;
  *(_DWORD *)(v7 + 4LL * v4) = *(_DWORD *)(*(_QWORD *)a2 + 4 * v6);
  *(_DWORD *)(v7 + 4 * v6) = v4;
  v17 = L"_tid";
  JsonBuilder::EnsureRootExists(a2);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 7LL) < 0xFEu )
    __int2c();
  v8 = JsonBuilder::CreateValue(a2, &v17, 246LL, 4LL, (char *)this + 684);
  v9 = *(unsigned int *)(*(_QWORD *)a2 + 8LL);
  *(_DWORD *)(*(_QWORD *)a2 + 8LL) = v8;
  v10 = *(_QWORD *)a2;
  *(_DWORD *)(v10 + 4LL * v8) = *(_DWORD *)(*(_QWORD *)a2 + 4 * v9);
  *(_DWORD *)(v10 + 4 * v9) = v8;
  v11 = (char *)this + 304;
  if ( *((_QWORD *)this + 41) > 7uLL )
    v11 = (char *)*((_QWORD *)this + 38);
  v20 = *((_QWORD *)this + 40);
  v17 = (const wchar_t *)a2;
  *(_QWORD *)v21 = L"_userSid";
  LODWORD(v18) = 0;
  v19 = (__int64)v11;
  *(_QWORD *)&v21[2] = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    (unsigned int)&v22,
    (_DWORD)a2,
    v9,
    (unsigned int)&v17,
    (__int64)v21,
    (__int64)&v19);
  v13 = &qword_180487788;
  if ( *((_QWORD *)this + 55) )
    v13 = (__int64 *)*((_QWORD *)this + 55);
  v14 = (__int64)v13;
  if ( (unsigned __int64)v13[3] > 7 )
    v14 = *v13;
  v19 = v14;
  v20 = v13[2];
  *(_QWORD *)v21 = a2;
  v17 = L"_userCid";
  v21[2] = 0;
  v18 = 8LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    (unsigned int)&v22,
    (_DWORD)a2,
    v12,
    (unsigned int)v21,
    (__int64)&v17,
    (__int64)&v19);
  if ( (*((_BYTE *)this + 698) & 0x20) != 0 )
  {
    v15 = (*((unsigned __int8 *)this + 697) >> 4) & 1;
    *(_QWORD *)v21 = a2;
    Src = v15;
    v21[2] = 0;
    v19 = (__int64)L"_held";
    LODWORD(Size) = 4;
    v20 = 5LL;
    JsonBuilder::AddValue((signed __int64 *)a2, &v22, 0, (__int64)v21, (char **)&v19, 0xF6u, Size, (char *)&Src);
  }
}
