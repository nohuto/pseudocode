/*
 * XREFs of ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WAEA_K@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_WAEA_K@Z @ 0x18016DE54
 * Callers:
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x18016DD28 (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$emplace_back@PEB_W_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_W$$QEA_K@Z @ 0x18023C934 (--$emplace_back@PEB_W_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wchar_t const *,unsigned __int64 &>(
        __int64 a1,
        _QWORD *a2,
        const void **a3,
        unsigned __int64 *a4)
{
  const void *v5; // rdx
  unsigned __int64 v6; // r8

  v5 = *a3;
  v6 = *a4;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  return std::wstring::_Construct<1,wchar_t *>(a2, v5, v6);
}
