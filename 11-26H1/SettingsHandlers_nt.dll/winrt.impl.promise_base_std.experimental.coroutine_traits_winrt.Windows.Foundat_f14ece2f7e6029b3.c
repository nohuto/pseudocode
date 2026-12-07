/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$18
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$7
 * Callees:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::unhandled_exception(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp+10h]

  SRWLock = (RTL_SRWLOCK *)(a1 + 72);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  v2 = std::current_exception(&v3);
  __ExceptionPtrAssign(a1 + 56, (__int64)v2);
  __ExceptionPtrDestroy((__int64)&v3);
  v3 = 0LL;
  __ExceptionPtrCopy((__int64)&v3, a1 + 56);
  try
  {
    std::rethrow_exception(&v3);
  }
  catch ( winrt::hresult_canceled )
  {
    std::_Atomic_storage<enum winrt::Windows::Foundation::AsyncStatus,4>::store((_DWORD *)(a1 + 96), 2);
  }
  catch ( ... )
  {
    std::_Atomic_storage<enum winrt::Windows::Foundation::AsyncStatus,4>::store((_DWORD *)(a1 + 96), 3);
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}
