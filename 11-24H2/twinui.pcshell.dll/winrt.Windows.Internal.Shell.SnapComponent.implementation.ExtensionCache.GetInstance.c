/*
 * XREFs of ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 * Callers:
 *     ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 *     ?TryGetHitTestResultForPoint@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@@Z
 *     ?TryGetHitTestResultForPointWithWindowId@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@AEBUPoint@967@UWindowId@UI@67@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

struct winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache *winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_ExtensionCache_implementation_SnapComponent_Shell_Internal_Windows_winrt__SAAEAV2345678_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_ExtensionCache_implementation_SnapComponent_Shell_Internal_Windows_winrt__SAAEAV2345678_XZ_4HA);
    if ( __TSS0__1__GetInstance_ExtensionCache_implementation_SnapComponent_Shell_Internal_Windows_winrt__SAAEAV2345678_XZ_4HA == -1 )
    {
      qword_18094AFB0 = 0LL;
      `winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance'::`2'::inst = 0LL;
      xmmword_18094AFA0 = 0LL;
      atexit(`winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance'::`2'::`dynamic atexit destructor for 'inst'');
      Init_thread_footer(&__TSS0__1__GetInstance_ExtensionCache_implementation_SnapComponent_Shell_Internal_Windows_winrt__SAAEAV2345678_XZ_4HA);
    }
  }
  return (struct winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache *)&`winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetInstance'::`2'::inst;
}
