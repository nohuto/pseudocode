/*
 * XREFs of _CreativeFramework::Actions::ResolveTargetPackageFamilyNameForLaunch_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 */

__int64 __fastcall CreativeFramework::Actions::ResolveTargetPackageFamilyNameForLaunch_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>(*(const void ***)(a2 + 48));
  }
  return result;
}
