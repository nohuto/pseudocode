/*
 * XREFs of ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z @ 0x180342584
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803426AC (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        struct ITfRange **a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64 *, int *); // rdi
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ITfContext *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d40c8aae_ac92_4fc7_9a11_0ee0e23aa39b,
         &v14);
  if ( v4 >= 0 )
  {
    v13 = 0LL;
    v5 = v14;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v4 = v6(v5, &v13);
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      v11 = 0;
      v7 = v13;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v13 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v4 = v8(v7, 1LL, &v12, &v11);
      if ( v4 >= 0 )
      {
        if ( v11 )
          v4 = (*(__int64 (__fastcall **)(__int64, struct ITfRange **))(*(_QWORD *)v12 + 32LL))(v12, a3);
        else
          v4 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
