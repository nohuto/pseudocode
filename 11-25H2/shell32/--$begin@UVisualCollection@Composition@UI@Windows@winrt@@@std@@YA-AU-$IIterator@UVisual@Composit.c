/*
 * XREFs of ??$begin@UVisualCollection@Composition@UI@Windows@winrt@@@std@@YA?AU?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUVisualCollection@Composition@UI@45@@Z @ 0x1800DE8CC
 * Callers:
 *     ?AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ @ 0x18021D798 (-AreAllMonitorsPainted@PaintBatch@@AEAA_NXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windows@winrt@@UVisual@2345@@impl@winrt@@QEBA@XZ @ 0x1800DFEBC (-First@-$consume_Windows_Foundation_Collections_IIterable@UVisualCollection@Composition@UI@Windo.c)
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x1800E0940 (-HasCurrent@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::begin<winrt::Windows::UI::Composition::VisualCollection>(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::UI::Composition::VisualCollection,winrt::Windows::UI::Composition::Visual>::First(
    a2,
    &v4);
  if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::HasCurrent(&v4) )
  {
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
    if ( v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v4);
  }
  return a1;
}
