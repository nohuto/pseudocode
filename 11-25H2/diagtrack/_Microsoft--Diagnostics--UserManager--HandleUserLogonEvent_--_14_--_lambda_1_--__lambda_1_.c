/*
 * XREFs of _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::__lambda_1_ @ 0x180103380
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_1_::dtor$3 @ 0x18035CC5F (_Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_--_1_--dtor$3.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::__lambda_1_(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1);
  if ( (_BYTE)result )
    result = std::wstring::_Deallocate_for_capacity(v3, *v3, v3[3]);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 24) = 7LL;
  return result;
}
