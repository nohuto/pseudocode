/*
 * XREFs of ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1802AC8B4
 * Callers:
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1802BD740 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18002ED7C (-_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU-$IVector@PEAUHSTRING__@@@Collection.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::GetPickerFileTypeFilterIndexFromExtension(
        CPickerController *this,
        const unsigned __int16 *a2)
{
  int v4; // esi
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  __int64 v11; // rcx
  unsigned int v13; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+70h] [rbp+50h] BYREF
  __int64 v15; // [rsp+78h] [rbp+58h] BYREF

  v4 = -1;
  v13 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 51) + 56LL))(*((_QWORD *)this + 51), &v13) >= 0 )
  {
    do
    {
      if ( v4 >= 0 || v5 >= v13 )
        break;
      v15 = 0LL;
      v6 = *((_QWORD *)this + 51);
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v8 = v7(v6, v5, &v15);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        v9 = v15;
        v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v8 = v10(v9, &v14);
        if ( v8 >= 0 && CPickerController::_IsExtensionInExtensionVector(v11, v14, a2) )
          v4 = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      ++v5;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v4;
}
