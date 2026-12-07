/*
 * XREFs of ?EnsureInitializedAsync@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 * Callers:
 *     ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EnsureInitializedAsync@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartXamlHostThread@SharedDesktopBackgroundVisualHost@@AEAA_NXZ
 *     ?Stop@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAX_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SharedDesktopBackgroundVisualHost::EnsureInitializedAsync(SharedDesktopBackgroundVisualHost *this)
{
  char started; // al
  volatile signed __int32 *v3[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v3,
    (__int64)"EnsureInitializedAsync");
  v3[0] = (volatile signed __int32 *)&SharedVisualHostProvider::EnsureInitializedAsync::`vftable';
  SharedVisualHostProvider::EnsureInitializedAsync::StartActivity((SharedVisualHostProvider::EnsureInitializedAsync *)v3);
  started = SharedDesktopBackgroundVisualHost::StartXamlHostThread(this);
  SharedVisualHostProvider::EnsureInitializedAsync::Stop(
    (SharedVisualHostProvider::EnsureInitializedAsync *)v3,
    started);
  SharedVisualHostProvider::EnsureInitializedAsync::~EnsureInitializedAsync(v3);
}
