/*
 * XREFs of ?v_TryCreateDialog@CFilePickerController@@MEAAJXZ @ 0x1802C0E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CFilePickerController::v_TryCreateDialog(IUnknown *punkSite)
{
  int QueryInterface; // r8d
  int v3; // r8d
  IUnknown *ppv; // rbx
  GUID *v5; // rcx
  HRESULT result; // eax

  QueryInterface = (int)punkSite[38].QueryInterface;
  if ( !QueryInterface )
    goto LABEL_4;
  v3 = QueryInterface - 1;
  if ( !v3 )
  {
    ppv = punkSite + 127;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[127]);
    v5 = &CLSID_FileSaveDialog;
LABEL_5:
    result = CoCreateInstance(v5, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, (LPVOID *)&ppv->__vftable);
    if ( result < 0 )
      return result;
    goto LABEL_6;
  }
  if ( v3 == 2 )
  {
LABEL_4:
    ppv = punkSite + 127;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[127]);
    v5 = &CLSID_FileOpenDialog;
    goto LABEL_5;
  }
LABEL_6:
  result = IUnknown_SetSite((IUnknown *)punkSite[127].__vftable, punkSite);
  if ( result >= 0 )
    return (*((__int64 (__fastcall **)(IUnknown_vtbl *, unsigned __int64))punkSite[127].QueryInterface + 26))(
             punkSite[127].__vftable,
             (unsigned __int64)&punkSite[1] & -(__int64)(punkSite != 0LL));
  return result;
}
