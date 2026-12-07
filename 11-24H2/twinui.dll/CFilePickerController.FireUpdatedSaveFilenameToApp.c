/*
 * XREFs of ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ
 * Callers:
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z
 * Callees:
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilePickerController::FireUpdatedSaveFilenameToApp(CFilePickerController *this)
{
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, GUID *, __int64 *); // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
              &v5) >= 0 )
  {
    v4 = 0LL;
    v2 = v5;
    v3 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 200LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    if ( v3(v2, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, &v4) >= 0 && **((_DWORD **)this + 38) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((_QWORD *)this + 128));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
