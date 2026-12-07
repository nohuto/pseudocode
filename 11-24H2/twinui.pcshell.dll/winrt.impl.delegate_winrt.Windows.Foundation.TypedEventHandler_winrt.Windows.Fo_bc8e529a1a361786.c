/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_7898feb84faeb40ccb249215a3128990___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?Uninitialize@CAppThumbnailWindow@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_7898feb84faeb40ccb249215a3128990___::Invoke(
        __int64 a1)
{
  __int64 v1; // rcx
  CAppThumbnailWindow *v2; // rbx
  __int64 result; // rax
  CAppThumbnailWindow *v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]
  int v6; // [rsp+40h] [rbp+8h] BYREF

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1 + 16, &v4);
  try
  {
    v2 = v4;
    if ( v4 )
    {
      if ( !*((_BYTE *)v4 + 185) && *((_QWORD *)v4 + 72) && (unsigned int)IsGamingFullScreenExperienceActive(v1) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v2 + 72) + 96LL))(
          *((_QWORD *)v2 + 72),
          1LL,
          1LL);
      }
      CAppThumbnailWindow::Uninitialize(v2);
    }
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
