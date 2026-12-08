/*
 * XREFs of _lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator()
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_549a6e85a4fc9cdc7bc49247e9a94258_::operator()(int **a1, __int64 a2)
{
  __int64 v4; // rax
  int *v5; // rbx
  int *v6; // rax
  __int64 i; // rbx
  _BOOL8 v8; // rbx
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v5 = *a1;
  *v5 = GetInstalledInputMethodsList(v4, &v11);
  v6 = *a1;
  if ( **a1 >= 0 )
  {
    v10[0] = a2;
    v10[1] = v6;
    for ( i = v11;
          i != *((_QWORD *)&v11 + 1) && !lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()((__int64)v10, i);
          i += 32LL )
    {
      ;
    }
  }
  v8 = **a1 >= 0;
  std::vector<std::wstring>::_Tidy((__int64)&v11);
  return v8;
}
