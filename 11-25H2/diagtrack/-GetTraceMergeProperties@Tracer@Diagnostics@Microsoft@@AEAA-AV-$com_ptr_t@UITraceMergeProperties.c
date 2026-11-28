/*
 * XREFs of ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x1800CC228
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800CC6C4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802AE7C4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x1800CB824 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802AEDE0 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::Tracer::GetTraceMergeProperties(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  const OLECHAR *v7; // rax
  BSTR *bstr; // rax
  int v9; // eax
  OLECHAR *v10; // rax
  const char *v11; // r9
  OLECHAR *v12; // rbp
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+20h] BYREF

  v5 = a3 + 7LL;
  v6 = 3 * v5;
  if ( !*(_QWORD *)(a1 + 24 * v5) )
  {
    v20 = 0LL;
    v7 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 48);
    bstr = wil::make_bstr(&bstrString, v7);
    v9 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v20);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v9,
        v18);
    if ( bstrString )
      SysFreeString(bstrString);
    v10 = SysAllocStringLen(*(const OLECHAR **)(a1 + 8 * v6 + 8), *(_DWORD *)(a1 + 8 * v6 + 16));
    v12 = v10;
    if ( !v10 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x3F8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v11);
    bstrString = v10;
    v13 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v20 + 64LL))(v20, v10);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13,
        v18);
    v14 = *(_QWORD *)(a1 + 8 * v6);
    v15 = v20;
    *(_QWORD *)(a1 + 8 * v6) = v20;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    SysFreeString(v12);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v16 = *(_QWORD *)(a1 + 8 * v6);
  *a2 = v16;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  return a2;
}
