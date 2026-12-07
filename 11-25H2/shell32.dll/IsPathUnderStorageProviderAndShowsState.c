/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z
 * Callers:
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 * Callees:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(
        Windows::Internal::SyncRootHelpers *a1,
        const unsigned __int16 **a2,
        __int64 *a3)
{
  HRESULT v7; // eax
  HRESULT v8; // edi
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, int *); // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+3Ch] [rbp-14h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *(_BYTE *)a2 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(a1, a2) )
  {
    return 0LL;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
         &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = -2147221164;
    if ( v7 != -2147221164 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        121LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
        (const char *)(unsigned int)v7);
      v9 = v8;
    }
    goto LABEL_21;
  }
  v17 = 0LL;
  v19 = 0;
  v10 = ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, Windows::Internal::SyncRootHelpers *, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v12 = v11(v10, a1, &v17, 0LL, &v19);
  v9 = v12;
  if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
  {
    if ( (v19 & 4) != 0 )
    {
      *(_BYTE *)a2 = 1;
    }
    goto LABEL_20;
  }
  if ( v12 >= 0 )
  {
    *(_BYTE *)a2 = 0;
    v18 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 168LL))(v17, &v18);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        57LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
        (const char *)(unsigned int)v15);
      v13 = v9;
      v14 = 147LL;
      goto LABEL_13;
    }
    *(_BYTE *)a2 = (v18 & 2) != 0;
    if ( a3 )
    {
      v16 = v17;
      v17 = 0LL;
      *a3 = v16;
    }
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v9 = 0;
    goto LABEL_21;
  }
  v13 = (unsigned int)v12;
  v14 = 145LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
    (const char *)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v9;
}
