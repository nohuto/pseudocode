/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010BA50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __m128i *FullyQualifiedName; // rax
  __m128i v14; // xmm1
  _QWORD v16[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v17[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1[130] + 1LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
  v6 = (__int64)a1;
  if ( v4 > *(_QWORD *)(v5 + 32) )
    goto LABEL_10;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v7 + 16) )
    v8 = *v9;
  v10 = v9[2];
  if ( v10 < v4 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
LABEL_10:
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v6, v17);
    goto LABEL_8;
  }
  v11 = v10 - v4;
  v12 = -1LL;
  if ( v11 != -1 )
    v12 = v11;
  v16[0] = v8 + 2 * v4;
  FullyQualifiedName = (__m128i *)v16;
  v16[1] = v12;
LABEL_8:
  v14 = *FullyQualifiedName;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)a2,
    (const void *)v14.m128i_i64[0],
    _mm_srli_si128(v14, 8).m128i_u64[0]);
  return a2;
}
