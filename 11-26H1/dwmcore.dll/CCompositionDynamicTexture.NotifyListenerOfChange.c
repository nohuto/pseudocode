/*
 * XREFs of ?NotifyListenerOfChange@CCompositionDynamicTexture@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionDynamicTexture::NotifyListenerOfChange(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl) )
  {
    return CContent::NotifyListenerOfChange(a1, a2, a3, a4);
  }
  if ( a3 != 17 )
  {
    return CContent::NotifyListenerOfChange(a1, a2, a3, a4);
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 142LL);
  if ( (_BYTE)result )
  {
    return CContent::NotifyListenerOfChange(a1, a2, a3, a4);
  }
  return result;
}
