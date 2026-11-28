/*
 * XREFs of ?QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180291DF0
 * Callers:
 *     ?QueryInterface@CFileSavePickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180291E00 (-QueryInterface@CFileSavePickerUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802923F0 (-QueryInterface@CFileSavePickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileSavePickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292400 (-QueryInterface@CFileSavePickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileSavePickerUI::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>>(
           this,
           a2,
           a3);
}
