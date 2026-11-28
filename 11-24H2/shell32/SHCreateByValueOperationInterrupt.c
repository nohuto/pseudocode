/*
 * XREFs of SHCreateByValueOperationInterrupt @ 0x18033C138
 * Callers:
 *     SHELL32_SHCreateByValueOperationInterrupt @ 0x180303EA0 (SHELL32_SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x180335864 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803359E0 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHCreateByValueOperationInterrupt(
        int (__fastcall ***a1)(_QWORD, GUID *, struct IConfirmationInterrupt **),
        __int64 a2,
        _QWORD *a3)
{
  int v6; // edi
  int (__fastcall *v7)(_QWORD, GUID *, struct IConfirmationInterrupt **); // rbx
  int (__fastcall *v8)(_QWORD, GUID *, struct IConfirmationInterrupt **); // rbx
  struct IConfirmationInterrupt *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  struct IConfirmationInterrupt *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v13; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  v13 = 0LL;
  v12 = 0LL;
  v7 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( v7(a1, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4, &v13) >= 0 )
  {
    v11 = 0LL;
    v10 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueConfirmationInterrupt,IConfirmationInterrupt,IConfirmationInterrupt *>(
           &v11,
           &v10);
    if ( v6 >= 0 )
      v6 = (**v11)(v11, a2, a3);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    goto LABEL_9;
  }
  v8 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( v8(a1, &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f, &v12) >= 0 )
  {
    v11 = 0LL;
    v10 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
           &v11,
           &v10);
    if ( v6 >= 0 )
      v6 = (**v11)(v11, a2, a3);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
