/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180151D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __m128i *FullyQualifiedName; // rax
  __m128i v13; // xmm1
  _QWORD v15[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1[130] + 1LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
  v6 = (__int64)a1;
  if ( v4 > *(_QWORD *)(v5 + 32) )
    goto LABEL_10;
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD *))(*a1 + 120LL))(a1);
  v8 = v7 + 2;
  if ( v7[5] > 7uLL )
    v8 = (_QWORD *)v7[2];
  v9 = v7[4];
  if ( v9 < v4 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
LABEL_10:
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v6, v16);
    goto LABEL_8;
  }
  v10 = v9 - v4;
  v11 = -1LL;
  if ( v10 != -1 )
    v11 = v10;
  v15[0] = (char *)v8 + 2 * v4;
  FullyQualifiedName = (__m128i *)v15;
  v15[1] = v11;
LABEL_8:
  v13 = *FullyQualifiedName;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(a2, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  return a2;
}
