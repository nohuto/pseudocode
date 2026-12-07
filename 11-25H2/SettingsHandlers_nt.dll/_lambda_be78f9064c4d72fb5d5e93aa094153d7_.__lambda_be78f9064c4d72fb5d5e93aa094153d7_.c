/*
 * XREFs of _lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     _SystemSettings::Personalization::BackgroundChooseBackground::SetValue_::_1_::dtor$2
 *     std::_Func_impl_no_alloc__lambda_be78f9064c4d72fb5d5e93aa094153d7__void_::_Delete_this
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_(__int64 a1)
{
  HRESULT result; // eax
  __int64 v3; // rcx

  result = WindowsDeleteString(*(HSTRING *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
