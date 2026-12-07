/*
 * XREFs of ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z
 * Callers:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ
 * Callees:
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::begin<winrt::Windows::UI::Composition::VisualCollection>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *),
        __int64 a3)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
    a2,
    &v5,
    a3);
  if ( winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::HasCurrent((__int64 *)&v5) )
  {
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
    if ( v5 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v5);
    }
  }
  return a1;
}
