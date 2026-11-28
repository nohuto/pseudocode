/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@V_lambda_30feab9a6b729073229dd921f80c6318_@@@impl@winrt@@UEAAHPEAX0@Z @ 0x180504250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs>,_lambda_30feab9a6b729073229dd921f80c6318_>::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x52Cu, 0LL, 0LL);
  return 0LL;
}
