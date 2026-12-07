/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387___::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387_____lambda_d8c63b3574e0f4e971791c6ccb782387___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d8c63b3574e0f4e971791c6ccb782387___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387___::CTaskWrapper__lambda_d8c63b3574e0f4e971791c6ccb782387_____lambda_d8c63b3574e0f4e971791c6ccb782387___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_WORD *)(a1 + 16) = *(_WORD *)a2;
  *(_BYTE *)(a1 + 18) = *(_BYTE *)(a2 + 2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a1 + 24));
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = (_QWORD *)(a2 + 16);
  if ( a1 + 32 != a2 + 16 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a1 = &off_18079D000;
  return a1;
}
