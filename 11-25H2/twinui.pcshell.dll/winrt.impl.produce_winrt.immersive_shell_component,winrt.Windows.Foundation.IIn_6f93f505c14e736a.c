/*
 * XREFs of ??0?$produce@Uimmersive_shell_component@winrt@@UIInspectable@Foundation@Windows@2@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@Uimmersive_shell_component@winrt@@UIInspectable@Foundation@Windows@2@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@Uimmersive_shell_component@winrt@@UIInspectable@Foundation@Windows@2@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<winrt::immersive_shell_component,winrt::Windows::Foundation::IInspectable>::produce<winrt::immersive_shell_component,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<winrt::immersive_shell_component,winrt::Windows::Foundation::IInspectable,void>::produce_base<winrt::immersive_shell_component,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce_base<winrt::immersive_shell_component,winrt::Windows::Foundation::IInspectable,void>::`vftable';
  return result;
}
