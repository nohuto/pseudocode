/*
 * XREFs of ??$name_of@UIClosable@Foundation@Windows@winrt@@@winrt@@YA?A_PXZ
 * Callers:
 *     ?get@?$runtime_class_name@UIClosable@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ
 * Callees:
 *     ??$to_wstring_view@$0BN@@impl@winrt@@YA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0BN@$$CB_W@Z
 */

__int64 __fastcall winrt::name_of<winrt::Windows::Foundation::IClosable>(_QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::to_wstring_view<29>(a1);
  return v1;
}
