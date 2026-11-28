/*
 * XREFs of ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AEAAXXZ @ 0x1803420D8
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180340FD0 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180341050 (-GetAlternative@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 *     ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z @ 0x1803410D0 (-GetAlternativeCount@CQueryWithLinguisticAlternatives@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x180342EC4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CQueryWithLinguisticAlternatives::_EnsureAlternatives(CQueryWithLinguisticAlternatives *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  int v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = 1;
    v11 = 0LL;
    v2 = *((_QWORD *)this + 3);
    v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v2 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    if ( v3(v2, *((_QWORD *)this + 4), *((unsigned int *)this + 10), *((unsigned int *)this + 11), &v11) >= 0 )
    {
      v10 = 0LL;
      v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
      v5 = **v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( v5(v4, &GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d, &v10) >= 0 )
      {
        v9 = 0;
        v8 = 0LL;
        (*(void (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v9, &v8);
        v6 = v8;
        v7 = v9;
        *((_DWORD *)this + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)this + 14), *((unsigned __int16 ***)this + 8));
        *((_DWORD *)this + 14) = v7;
        *((_QWORD *)this + 8) = v6;
        *((_DWORD *)this + 12) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
}
