/*
 * XREFs of ??R_lambda_33ac1ac6cab788319b85d1175a3a86fc_@@QEBA_NPEBGPEAK@Z
 * Callers:
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall _lambda_33ac1ac6cab788319b85d1175a3a86fc_::operator()(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  struct IUnknownVtbl *v4; // rdi
  int v5; // esi
  char v6; // bl
  IUnknown v8; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknownVtbl *v9; // [rsp+28h] [rbp-30h] BYREF
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v8.lpVtbl = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = 1;
  if ( (int)CoCreateInstanceAndLoadFromFile(a1, a2, a3, (void **)&v9) >= 0 )
  {
    v10 = 0;
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, int *))v9->QueryInterface + 3))(v9, &v10) >= 0 )
    {
      v5 = 1;
      v4 = v9;
      v9 = 0LL;
      v8.lpVtbl = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( !v5 || (*((int (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *))v4->QueryInterface + 3))(v4, a3) < 0 )
  {
    v6 = 0;
  }
  SafeRelease<IViewSettings>(&v8);
  return v6;
}
