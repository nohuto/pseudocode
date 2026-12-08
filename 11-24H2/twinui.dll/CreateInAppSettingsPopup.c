/*
 * XREFs of CreateInAppSettingsPopup
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateInAppSettingsPopup(__int64 a1, __int64 a2, __int64 a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  HRESULT v7; // ebx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64, _QWORD, ULONGLONG *); // rdi
  ULONGLONG v10; // rax
  ULONGLONG v12; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  a4->Ptr = 0LL;
  v12 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v7 >= 0 )
    {
      v8 = ppv;
      v9 = *(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, ULONGLONG *))(*(_QWORD *)ppv + 104LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v7 = v9(v8, a1, 0LL, &v12);
      if ( v7 >= 0 )
      {
        if ( a2 )
        {
          (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v12 + 32LL))(v12, a2);
        }
        (*(void (__fastcall **)(ULONGLONG, _QWORD))(*(_QWORD *)v12 + 144LL))(v12, 0LL);
        v10 = v12;
        v12 = 0LL;
        a4->Ptr = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v7;
}
