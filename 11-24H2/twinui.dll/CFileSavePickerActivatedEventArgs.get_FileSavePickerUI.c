/*
 * XREFs of ?get_FileSavePickerUI@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_FileSavePickerUI(
        CFileSavePickerActivatedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IFileSavePickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(
           (CFileSavePickerActivatedEventArgs *)((char *)this + 80),
           &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
           (void **)a2,
           0);
}
