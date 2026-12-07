/*
 * XREFs of ??1CreateXamlHostWindow@SharedVisualHostProvider@@QEAA@XZ
 * Callers:
 *     ?CreateXamlHostWindow@SharedDesktopBackgroundVisualHost@@AEAAPEAUHWND__@@XZ
 *     _SharedDesktopBackgroundVisualHost::CreateXamlHostWindow_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SharedVisualHostProvider::CreateXamlHostWindow::~CreateXamlHostWindow(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SharedVisualHostProvider::CreateXamlHostWindow::`vftable';
  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
