/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ
 *     ?HandlePostUIShown@CFilePickerController@@UEAAJXZ
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z
 *     ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z
 *     ?v_OnCommit@CFilePickerController@@MEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33, a2);
}
