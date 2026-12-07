/*
 * XREFs of ??$to_hstring@PEBD$0A@@winrt@@YA?AUhstring@0@AEBQEBD@Z
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$15
 *     _winrt::to_hresult_::_1_::catch$16
 *     _winrt::to_hresult_::_1_::catch$17
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     MultiByteToWideChar_0
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::to_hstring<char const *,0>(
        struct winrt::impl::shared_hstring_header **a1,
        const CHAR **a2)
{
  const CHAR *v2; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  const char *v6; // rdx
  int cchWideChar; // r14d
  struct winrt::impl::shared_hstring_header *v8; // rbx
  volatile signed __int32 *v10; // [rsp+68h] [rbp+10h] BYREF

  v2 = *a2;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( v2[v4] );
  v5 = MultiByteToWideChar_0(0xFDE9u, 0, v2, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    v8 = winrt::impl::precreate_hstring_on_heap((winrt::impl *)v5, v6);
    MultiByteToWideChar_0(0xFDE9u, 0, v2, v4, *((LPWSTR *)v8 + 2), cchWideChar);
    v10 = 0LL;
    *a1 = v8;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
