/*
 * XREFs of ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9908
 * Callers:
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x1800A977C (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1802BA904 (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 *     ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x1802BC010 (-HandlePostUIShown@CFilePickerController@@UEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x1802BC2B4 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1802BD620 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1802BE480 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 *     ?v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z @ 0x1802C01C0 (-v_GetViewWindow@CFilePickerController@@MEAAJPEAPEAUHWND__@@@Z.c)
 *     ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x1802C0850 (-v_OnCommit@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
