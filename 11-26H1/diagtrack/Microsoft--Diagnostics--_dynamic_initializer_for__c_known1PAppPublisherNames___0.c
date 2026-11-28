/*
 * XREFs of Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames___0 @ 0x18000F240
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801FE518 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 *     ??$_Emplace_hint@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@QEAU21@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180229C2C (--$_Emplace_hint@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-.c)
 */

// Hidden C++ exception states: #wind=6
int Microsoft::Diagnostics::_dynamic_initializer_for__c_known1PAppPublisherNames___0()
{
  __int64 v0; // rax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 *v11; // rbx
  _OWORD v13[2]; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-39h] BYREF
  _OWORD v15[2]; // [rsp+60h] [rbp-19h] BYREF
  _OWORD v16[2]; // [rsp+80h] [rbp+7h] BYREF
  _OWORD v17[2]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+47h] BYREF

  memset(v13, 0, sizeof(v13));
  v0 = std::_WChar_traits<wchar_t>::length(L"github");
  std::wstring::_Construct<1,wchar_t *>(v13, v1, v0);
  memset(v14, 0, sizeof(v14));
  v2 = std::_WChar_traits<wchar_t>::length(L"microsoft corporation");
  std::wstring::_Construct<1,wchar_t *>(v14, v3, v2);
  memset(v15, 0, sizeof(v15));
  v4 = std::_WChar_traits<wchar_t>::length(L"microsoft");
  std::wstring::_Construct<1,wchar_t *>(v15, v5, v4);
  memset(v16, 0, sizeof(v16));
  v6 = std::_WChar_traits<wchar_t>::length(L"8wekyb3d8bbwe");
  std::wstring::_Construct<1,wchar_t *>(v16, v7, v6);
  memset(v17, 0, sizeof(v17));
  v8 = std::_WChar_traits<wchar_t>::length(L"cw5n1h2txyewy");
  std::wstring::_Construct<1,wchar_t *>(v17, v9, v8);
  xmmword_1804875E0 = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits>(64LL);
  *(_QWORD *)v10 = v10;
  *(_QWORD *)(v10 + 8) = v10;
  *(_QWORD *)(v10 + 16) = v10;
  *(_WORD *)(v10 + 24) = 257;
  *(_QWORD *)&xmmword_1804875E0 = v10;
  v11 = (__int64 *)v13;
  do
  {
    std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Emplace_hint<std::wstring const &>(
      &xmmword_1804875E0,
      v10,
      v11);
    v11 += 4;
  }
  while ( v11 != &v18 );
  `eh vector destructor iterator'(
    v13,
    0x20uLL,
    5uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  return atexit(Microsoft::Diagnostics::_dynamic_atexit_destructor_for__c_known1PAppPublisherNames___0);
}
