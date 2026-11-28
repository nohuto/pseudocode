/*
 * XREFs of ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059FA4
 * Callers:
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x18005937C (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R?$_Conditionally_enabled_hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$00@std@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E6630 (--R-$_Conditionally_enabled_hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(_QWORD *a1)
{
  unsigned __int8 *v1; // rdi
  unsigned __int8 *v2; // rdx
  unsigned __int64 v3; // r8
  unsigned __int8 *v4; // rax
  unsigned __int64 v5; // r9
  unsigned __int8 *v6; // rsi
  unsigned __int8 *v7; // rbx
  signed __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 i; // r10
  unsigned __int8 *v11; // rax
  unsigned int v12; // ebx
  unsigned __int8 *v14; // rax
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // rax
  unsigned __int8 v17[16]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h]

  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(v17, *a1, a1[1]);
  v1 = v17;
  v2 = *(unsigned __int8 **)v17;
  v3 = *((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) > 7uLL )
    v1 = *(unsigned __int8 **)v17;
  v4 = v17;
  if ( *((_QWORD *)&v18 + 1) > 7uLL )
    v4 = *(unsigned __int8 **)v17;
  v5 = v18;
  v6 = &v4[2 * v18];
  v7 = v17;
  if ( *((_QWORD *)&v18 + 1) > 7uLL )
    v7 = *(unsigned __int8 **)v17;
  if ( v7 != v6 )
  {
    v8 = v1 - v7;
    do
    {
      *(_WORD *)&v7[v8] = _o_towlower(*(unsigned __int16 *)v7);
      v7 += 2;
    }
    while ( v7 != v6 );
    v3 = *((_QWORD *)&v18 + 1);
    v5 = v18;
    v2 = *(unsigned __int8 **)v17;
  }
  if ( v5 > 2 )
  {
    v9 = 0LL;
    for ( i = 2LL; i < v5; ++i )
    {
      v11 = v17;
      if ( v3 > 7 )
        v11 = v2;
      if ( *(_WORD *)&v11[v9 + 2] == 58 )
      {
        v14 = v17;
        if ( v3 > 7 )
          v14 = v2;
        if ( *(_WORD *)&v14[v9 + 4] == 92 )
        {
          v15 = v17;
          if ( v3 > 7 )
            v15 = v2;
          if ( (unsigned __int16)(*(_WORD *)&v15[v9] - 97) <= 0x19u )
          {
            v16 = v17;
            if ( v3 > 7 )
              v16 = v2;
            *(_WORD *)&v16[v9] = 99;
            v3 = *((_QWORD *)&v18 + 1);
            v5 = v18;
            v2 = *(unsigned __int8 **)v17;
          }
        }
      }
      v9 += 2LL;
    }
  }
  v12 = std::_Conditionally_enabled_hash<std::wstring,1>::operator()(v17);
  std::wstring::_Tidy_deallocate(v17);
  return v12;
}
