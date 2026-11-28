/*
 * XREFs of _Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor$0 @ 0x18038B7FD
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180331DFC (--1-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@VCustomInspector@Diagn.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::map<std::wstring,Microsoft::Diagnostics::CustomInspector>::~map<std::wstring,Microsoft::Diagnostics::CustomInspector>(*(void ***)(a2 + 40));
  }
}
