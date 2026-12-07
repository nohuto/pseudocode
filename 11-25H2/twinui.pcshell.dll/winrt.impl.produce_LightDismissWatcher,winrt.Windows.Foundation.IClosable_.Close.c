/*
 * XREFs of ?Close@?$produce@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@LightDismissWatcher@@QEAAXXZ
 */

__int64 __fastcall winrt::impl::produce<LightDismissWatcher,winrt::Windows::Foundation::IClosable>::Close(__int64 a1)
{
  LightDismissWatcher::Close((RTL_SRWLOCK *)((a1 - 16) & -(__int64)(a1 != 0)));
  return 0LL;
}
