/*
 * XREFs of ?GetOneDriveSyncRootCount@@YAKXZ @ 0x18028EB00
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180287630 (-_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z @ 0x1802912EC (-IsOneDriveProvider@@YA_NPEAUIStorageProviderInfo@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 GetOneDriveSyncRootCount(void)
{
  unsigned int v0; // esi
  HRESULT Instance; // eax
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, __int64 *); // rdi
  int v4; // eax
  int v5; // eax
  unsigned int i; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **); // rdi
  const char *v10; // r9
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v13[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+10h]
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF
  struct IStorageProviderInfo *v18; // [rsp+88h] [rbp+20h] BYREF

  v0 = 0;
  v16 = 0;
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad, v13);
  try
  {
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)Instance,
        ppv);
    v17 = 0LL;
    v2 = v13[0];
    v3 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v13[0] + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v4 = v3(v2, &v17);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v4,
        ppv);
    v15 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v15);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62,
        (int)"shell\\inc\\SyncRootUtils.h",
        (const char *)(unsigned int)v5,
        ppv);
    for ( i = 0; ; ++i )
    {
      v7 = v0;
      if ( i >= v15 )
        break;
      v18 = 0LL;
      v8 = v17;
      v9 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IStorageProviderInfo **))(*(_QWORD *)v17 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( v9(v8, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v18) >= 0 )
      {
        ++v0;
        if ( !IsOneDriveProvider(v18) )
          v0 = v7;
        v16 = v0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x70, (int)"shell\\inc\\SyncRootUtils.h", v10);
    return v16;
  }
  return v0;
}
