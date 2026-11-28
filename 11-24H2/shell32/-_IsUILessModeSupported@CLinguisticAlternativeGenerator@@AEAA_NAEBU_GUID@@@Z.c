/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x180342B10
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18034220C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  char v3; // bp
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, const struct _GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v7 = 0LL;
  v4 = *((_QWORD *)this + 5);
  v5 = *(int (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v4 + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v5(v4, a2, &v7) >= 0 )
  {
    v8 = 0LL;
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &v8) )
    {
      if ( _(&v8, &GUID_TFCAT_TIPCAP_UIELEMENTENABLED) )
      {
        v3 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v3;
}
