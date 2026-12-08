/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7fa36116be3e294e551541c666ff9548__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_7fa36116be3e294e551541c666ff9548__void_::_Do_call(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8

  v1 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(*(_QWORD *)(a1 + 8));
  return CApplicationManager::OnApplicationClosed(
           g_ApplicationManager,
           v1,
           *(CApplication **)(v2 + 24),
           *(_DWORD *)(v2 + 32));
}
