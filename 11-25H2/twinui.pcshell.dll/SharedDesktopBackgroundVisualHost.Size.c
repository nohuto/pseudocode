/*
 * XREFs of ?Size@SharedDesktopBackgroundVisualHost@@QEAAXAEBU0Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?DisplaySettingsChange@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 *     ?put_Size@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAHUSize@Foundation@Windows@3@@Z
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??$Start@AEBMAEBM@UpdateSize@SharedVisualHostProvider@@SA?AV01@AEBM0@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1UpdateSize@SharedVisualHostProvider@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryMonitorLeftTop@SharedDesktopBackgroundVisualHost@@AEAA?AV?$tuple@HH@std@@XZ
 *     ?Stop@UpdateSize@SharedVisualHostProvider@@QEAAX_N@Z
 *     __security_check_cookie
 */

void __fastcall SharedDesktopBackgroundVisualHost::Size(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Foundation::Size *a2)
{
  _DWORD *v2; // rsi
  HWND Ptr; // rbx
  __int64 v6; // rcx
  bool v7; // zf
  int Y[4]; // [rsp+40h] [rbp-178h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+50h] [rbp-168h] BYREF

  v2 = (_DWORD *)((char *)a2 + 4);
  SharedVisualHostProvider::UpdateSize::Start<float const &,float const &>(
    (SharedVisualHostProvider::UpdateSize *)v9,
    (float *)a2,
    (float *)a2 + 1);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)Y, this + 22);
  LODWORD(this[39].Ptr) = *(_DWORD *)a2;
  HIDWORD(this[39].Ptr) = *v2;
  Ptr = (HWND)this[34].Ptr;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)Y);
  v7 = Ptr == 0LL;
  if ( Ptr )
  {
    SharedDesktopBackgroundVisualHost::GetPrimaryMonitorLeftTop(v6, Y);
    SetWindowPos(Ptr, 0LL, Y[1], Y[0], (int)*(float *)a2, (int)*(float *)v2, 0x10u);
    v7 = Ptr == 0LL;
  }
  SharedVisualHostProvider::UpdateSize::Stop((SharedVisualHostProvider::UpdateSize *)v9, !v7);
  SharedVisualHostProvider::UpdateSize::~UpdateSize(v9);
}
