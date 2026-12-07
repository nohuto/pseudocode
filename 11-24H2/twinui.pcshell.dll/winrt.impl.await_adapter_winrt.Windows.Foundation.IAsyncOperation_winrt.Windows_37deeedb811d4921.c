/*
 * XREFs of ?await_resume@?$await_adapter@U?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 * Callers:
 *     CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_ResumeCoro$1
 *     CopilotHotkeyManager::TrySendingCopilotHardwareKeyLongPressSignal$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@ULaunchUriResult@System@34@@impl@winrt@@QEBA@XZ
 */

winrt *__fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::System::LaunchUriResult>,1>::await_resume(
        __int64 a1,
        winrt *a2)
{
  signed int v4; // edx
  enum AsyncStatus v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  winrt *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v9 = 0;
  v4 = *(_DWORD *)(a1 + 20);
  v10 = 0LL;
  winrt::check_hresult((signed int *)&v11, v4, &v9);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), v5);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::System::LaunchUriResult>,winrt::Windows::System::LaunchUriResult>::GetResults(
    *(__int64 **)(a1 + 8),
    a2,
    v6,
    v7);
  return a2;
}
