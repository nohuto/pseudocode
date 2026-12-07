/*
 * XREFs of ?substr@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA?AV12@_K_K@Z
 * Callers:
 *     ?ExtractPackageFamilyNameFromAumid@CopilotKeyAppHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     _anonymous_namespace_::TruncateDisplayName
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::basic_string_view<unsigned short>::substr(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  _QWORD *v5; // r10
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  _QWORD *result; // rax

  v4 = a1[1];
  v5 = a2;
  if ( v4 < a3 )
  {
    v4 = std::_Xout_of_range((__int64)"invalid string_view position");
    __debugbreak();
  }
  v6 = *a1;
  v7 = v4 - a3;
  if ( v7 < a4 )
  {
    a4 = v7;
  }
  result = v5;
  v5[1] = a4;
  *v5 = v6 + 2 * a3;
  return result;
}
