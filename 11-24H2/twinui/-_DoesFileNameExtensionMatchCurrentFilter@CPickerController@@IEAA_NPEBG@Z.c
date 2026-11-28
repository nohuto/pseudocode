/*
 * XREFs of ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1801092C4
 * Callers:
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x18005A090 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18002ED6C (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CPickerController::_DoesFileNameExtensionMatchCurrentFilter(CPickerController *this, const WCHAR *a2)
{
  bool IsExtensionInExtensionVector; // si
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // r14
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rcx
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  IsExtensionInExtensionVector = 0;
  ExtensionW = PathFindExtensionW(a2);
  v5 = ExtensionW;
  if ( ExtensionW )
  {
    if ( *ExtensionW )
    {
      v13 = 0;
      if ( (*(int (__fastcall **)(CPickerController *, unsigned int *))(*(_QWORD *)this + 152LL))(this, &v13) >= 0 )
      {
        v12[0] = 0LL;
        v6 = *((_QWORD *)this + 51);
        v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
        if ( v7(v6, v13, v12) >= 0 )
        {
          v14 = 0LL;
          v8 = v12[0];
          v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12[0] + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          if ( v9(v8, &v14) >= 0 )
            IsExtensionInExtensionVector = CPickerController::_IsExtensionInExtensionVector(
                                             v10,
                                             v14,
                                             (const unsigned __int16 *)v5 + 1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      }
    }
  }
  return IsExtensionInExtensionVector;
}
