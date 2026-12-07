/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___
 * Callers:
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_a4e0b699be4568f15aab4e0082333bca___(
        _QWORD *a1,
        const struct std::nothrow_t *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rax
  _QWORD *result; // rax

  v4 = operator new[](0x70uLL, a2);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    v4[9] = 0LL;
    std::_Func_class<void,>::_Reset_move((__int64)(v4 + 2), (__int64)a2);
    v6 = *((_QWORD *)a2 + 8);
    *((_QWORD *)a2 + 8) = 0LL;
    v5[10] = v6;
    v5[11] = 0LL;
    v5[12] = 0LL;
    v5[11] = *((_QWORD *)a2 + 9);
    v5[12] = *((_QWORD *)a2 + 10);
    *((_QWORD *)a2 + 9) = 0LL;
    *((_QWORD *)a2 + 10) = 0LL;
    v5[13] = *((_QWORD *)a2 + 11);
    _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
    *v5 = off_180107FF0;
  }
  else
  {
    v5 = 0LL;
  }
  result = a1;
  *a1 = v5;
  return result;
}
