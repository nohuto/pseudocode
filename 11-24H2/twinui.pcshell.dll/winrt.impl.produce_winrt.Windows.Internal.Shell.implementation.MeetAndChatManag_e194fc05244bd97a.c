/*
 * XREFs of ?GetFallbackContentAsync@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHPEAUstruct_Windows_Internal_Shell_MeetAndChatFallbackContent@23@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetFallbackContentAsync@MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@U?$IVectorView@UMeetAndChatFallbackProp@Shell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@56@AEAUMeetAndChatFallbackContent@3456@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::MeetAndChatManager,winrt::Windows::Internal::Shell::IMeetAndChatManager>::GetFallbackContentAsync(
        __int64 a1,
        _OWORD *a2,
        winrt::impl::implements_delegate_base **a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  winrt::impl::implements_delegate_base *v7; // rax
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  *a3 = 0LL;
  v5 = a1 + 280;
  if ( !a1 )
  {
    v5 = 288LL;
  }
  v6 = *(_QWORD *)v5;
  try
  {
    winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::GetFallbackContentAsync(v6, &v9, (__int64)a2);
    v7 = v9;
    v9 = 0LL;
    *a3 = v7;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
