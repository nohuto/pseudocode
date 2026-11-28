/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1802BD740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18005A0A0 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9918 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1802AC8B4 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1802B9964 (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::SetSaveFileName(CFilePickerController *this, LPCWSTR pszPath)
{
  int PickerFileTypeFilterIndexFromExtension; // ebx
  LPWSTR ExtensionW; // rax
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  PickerFileTypeFilterIndexFromExtension = -1;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW && *ExtensionW )
    PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                               (CFilePickerController *)((char *)this + 48),
                                               (const unsigned __int16 *)ExtensionW + 1);
  v6 = PickerFileTypeFilterIndexFromExtension + 1;
  if ( PickerFileTypeFilterIndexFromExtension == -1 )
    v6 = -1;
  v12 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 127,
         &v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR))(*(_QWORD *)v12 + 208LL))(v12, v6, pszPath);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = CFilePickerController::CacheCurrentFileName(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        CFilePickerController::FireUpdatedSaveFilenameToApp(this);
        v8 = 0;
        goto LABEL_14;
      }
      v9 = 1021LL;
    }
    else
    {
      v9 = 1018LL;
    }
  }
  else
  {
    v9 = 1017LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v8;
}
