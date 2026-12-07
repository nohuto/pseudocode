/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h]
  __int64 *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  *(_QWORD *)a2 = anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v5 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x70uLL);
  *(_QWORD *)(v5 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>>::`vftable';
  *(_QWORD *)(v5 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v5 + 8) = 1LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  *(_BYTE *)(v5 + 48) = 0;
  *(_QWORD *)v5 = &winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::`vftable';
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_QWORD *)(v5 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v5 + 56));
  *(_QWORD *)(v5 + 72) = 0LL;
  *(_QWORD *)(v5 + 80) = 0LL;
  *(_QWORD *)(v5 + 88) = 0LL;
  *(_DWORD *)(v5 + 96) = 0;
  *(_BYTE *)(v5 + 100) = 0;
  *(_QWORD *)v5 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type::`vftable';
  *(_BYTE *)(v5 + 104) = 0;
  *a3 = v5 + 16;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a3);
  v6 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  *(_BYTE *)(a2 + 240) = 0;
  anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1(a2);
}
