/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7fa36116be3e294e551541c666ff9548__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_7fa36116be3e294e551541c666ff9548__void_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r8

  v2 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(*(_QWORD *)(a1 + 8), a2, a1);
  return CApplicationManager::OnApplicationClosed(
           g_ApplicationManager,
           v2,
           *(CApplication **)(v3 + 24),
           *(_DWORD *)(v3 + 32));
}
