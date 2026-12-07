/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___::_CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b797c3ec2b40741812a9b93d57ea05e___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___::_scalar_deleting_destructor_
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___::_CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___(
        __int64 a1)
{
  __int64 result; // rax

  result = wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
