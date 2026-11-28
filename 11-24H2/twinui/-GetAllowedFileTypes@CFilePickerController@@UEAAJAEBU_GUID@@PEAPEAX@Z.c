/*
 * XREFs of ?GetAllowedFileTypes@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AD380 (-GetDisplayedFileExtensions@CPickerController@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::GetAllowedFileTypes(
        CFilePickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)); // rdi
  __int64 v14; // rcx
  __int64 v16[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, const struct _GUID *, void **); // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v6 = **((_DWORD **)this + 38);
  if ( v6 )
  {
    if ( v6 == 1
      && (v17 = 0,
          (*(int (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 6) + 152LL))((char *)this + 48, &v17) >= 0) )
    {
      v18 = 0LL;
      v8 = *((_QWORD *)this + 57);
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v7 = v9(v8, v17, &v18);
      if ( v7 >= 0 )
      {
        v16[0] = 0LL;
        v10 = v18;
        v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 64LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        v7 = v11(v10, v16);
        if ( v7 >= 0 )
        {
          v19 = 0LL;
          v12 = v16[0];
          v13 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*(_QWORD *)v16[0] + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          v7 = v13(v12, &v19);
          if ( v7 >= 0 )
            v7 = (**v19)(v19, a2, a3);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      }
      v14 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)CPickerController::GetDisplayedFileExtensions(
                           (CFilePickerController *)((char *)this + 48),
                           a2,
                           a3);
  }
  return (unsigned int)v7;
}
