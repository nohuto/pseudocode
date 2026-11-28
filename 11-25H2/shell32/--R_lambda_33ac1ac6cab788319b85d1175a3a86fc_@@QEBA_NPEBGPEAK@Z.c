/*
 * XREFs of ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z @ 0x1803EE250
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022AD54 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803910DC (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  void *v4; // rdi
  int v5; // esi
  char v6; // bl
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = 1;
  if ( (int)CoCreateInstanceAndLoadFromFile(a1, a2, a3, &v9) >= 0 )
  {
    v10 = 0;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v9 + 24LL))(v9, &v10) >= 0 )
    {
      v5 = 1;
      v4 = v9;
      v9 = 0LL;
      v8 = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( !v5 || (*(int (__fastcall **)(void *, const struct _GUID *))(*(_QWORD *)v4 + 24LL))(v4, a3) < 0 )
    v6 = 0;
  SafeRelease<IViewSettings>((__int64 *)&v8);
  return v6;
}
