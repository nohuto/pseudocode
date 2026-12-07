/*
 * XREFs of ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsFolderTargetKnownFolderAndReadOnly(IUnknown *punk)
{
  bool v2; // di
  HRESULT v3; // eax
  __int64 v4; // r8
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    if ( (int)GetKnownFolderId((struct IShellItem *)ppv, &v7, v4) >= 0 )
    {
      v2 = IsFolderItemReadOnly((struct IShellItem *)ppv) != 0;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      412LL,
      (__int64)"shell\\shell32\\fsdrptgt.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v2;
}
