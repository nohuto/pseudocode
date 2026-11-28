/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18035CFD0
 * Callers:
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180332260 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1803322E0 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1803323F0 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int128 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // r9
  _QWORD v12[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp+17h] BYREF
  __m128i v15; // [rsp+80h] [rbp+27h] BYREF
  __int128 v16; // [rsp+90h] [rbp+37h] BYREF
  __int128 v17; // [rsp+A0h] [rbp+47h] BYREF
  unsigned int v18; // [rsp+C0h] [rbp+67h]
  unsigned int v19; // [rsp+C8h] [rbp+6Fh]

  LOBYTE(v18) = 0;
  v12[0] = &Src;
  LOBYTE(v19) = 0;
  v12[1] = std::_WChar_traits<wchar_t>::length((__int64)&Src, a2, a1);
  v13[0] = v2;
  v3 = std::_WChar_traits<wchar_t>::length(v2);
  v16 = *v4;
  v13[1] = v3;
  v14[0] = v5;
  v14[1] = std::_WChar_traits<wchar_t>::length(v5);
  v15.m128i_i64[0] = v6;
  v7 = std::_WChar_traits<wchar_t>::length(v6);
  v9 = *v8;
  v15.m128i_i64[1] = v7;
  v17 = v9;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           (__int64 *)&v17,
           &v15,
           v19,
           (__int64)v14,
           (__int64)&v16,
           (__int64)v13,
           v18,
           (__int64)v12,
           1,
           v10);
}
