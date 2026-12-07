/*
 * XREFs of ?Invoke@?$delegate@USnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_e7e6bc5189a9e0c7fe0bbbff3c3afb53_@@@impl@winrt@@UEAAHPEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler,_lambda_e7e6bc5189a9e0c7fe0bbbff3c3afb53_>::Invoke(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 result; // rax
  char *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v4 = a1 + 16;
  winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), &v7);
  try
  {
    if ( v7 )
    {
      LOBYTE(v5) = a3;
      (*(void (__fastcall **)(char *, __int64 *, __int64))(v4 + 8))(&v7[*(int *)(v4 + 16)], &v8, v5);
    }
    winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v7);
  }
  return result;
}
