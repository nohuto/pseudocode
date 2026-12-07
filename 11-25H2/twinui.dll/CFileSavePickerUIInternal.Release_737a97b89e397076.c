/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@UEAAKXZ
 * Callers:
 *     ?Release@CFileSavePickerUIInternal@@W7EAAKXZ
 *     ?Release@CFileSavePickerUIInternal@@WBA@EAAKXZ
 *     ?Release@CFileSavePickerUIInternal@@WBI@EAAKXZ
 *     ?Release@CFileSavePickerUIInternal@@WDA@EAAKXZ
 *     ?Release@CFileSavePickerUIInternal@@WDI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUIInternal::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,IInputHostLayoutChanges>::Release(this);
}
