/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292BC0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180292BD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VC.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180293260 (-QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180293270 (-QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileOpenPickerUI::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>>(
           this,
           a2,
           a3);
}
