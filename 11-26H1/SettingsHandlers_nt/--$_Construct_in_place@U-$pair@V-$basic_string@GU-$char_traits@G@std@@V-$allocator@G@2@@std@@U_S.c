/*
 * XREFs of ??$_Construct_in_place@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@U12@@std@@YAXAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@$$QEAU10@@Z @ 0x1800286C8
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18003FD84 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place<std::pair<std::wstring,_SP_DEVINFO_DATA>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  result = std::wstring::wstring(a1);
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(v2 + 32);
  *(_OWORD *)(v3 + 48) = *(_OWORD *)(v2 + 48);
  return result;
}
