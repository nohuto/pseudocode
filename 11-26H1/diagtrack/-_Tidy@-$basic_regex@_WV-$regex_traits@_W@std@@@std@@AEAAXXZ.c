/*
 * XREFs of ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C2A50
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800C29E0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180129A38 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rcx
  _QWORD *v6; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 44), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v4 = *a1;
      while ( v4 )
      {
        v5 = (__int64 (__fastcall ***)(_QWORD, __int64))v4;
        v6 = (_QWORD *)(v4 + 16);
        v4 = *(_QWORD *)(v4 + 16);
        *v6 = 0LL;
        result = (**v5)(v5, 1LL);
      }
    }
  }
  *a1 = 0LL;
  return result;
}
