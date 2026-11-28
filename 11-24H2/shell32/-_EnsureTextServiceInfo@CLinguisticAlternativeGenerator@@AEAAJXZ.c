/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x1803423C8
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z @ 0x180341390 (-OnActivated@CLinguisticAlternativeGenerator@@UEAAJAEBU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18034220C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // edi
  bool v3; // al
  _OWORD *v4; // r9
  __int16 v5; // r8
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v10; // [rsp+24h] [rbp-74h]
  __int128 v11; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v12[4]; // [rsp+38h] [rbp-60h] BYREF

  memset_0(v9, 0, 0x58uLL);
  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _BYTE *))(**((_QWORD **)this + 8) + 80LL))(
         *((_QWORD *)this + 8),
         &GUID_TFCAT_TIP_KEYBOARD,
         v9);
  if ( v2 >= 0 )
  {
    v3 = _((_QWORD *)this + 30, &v11);
    v5 = v10;
    if ( !v3 || *((_WORD *)this + 128) != v10 || !_((CLinguisticAlternativeGenerator *)((char *)this + 260), v12) )
    {
      v6 = v11;
      *((_DWORD *)this + 28) = 0;
      v7 = v12[0];
      *((_WORD *)this + 128) = v5;
      *v4 = v6;
      *(_OWORD *)((char *)this + 260) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
    }
  }
  return (unsigned int)v2;
}
