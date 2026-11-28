/*
 * XREFs of ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x1802BCA2C
 * Callers:
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BCC9C (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x1802B9D4C (--R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathUnderStorageProviderAndShowsState(__int64 a1, const unsigned __int16 **a2, __int64 a3, int a4)
{
  HRESULT v7; // eax
  HRESULT v8; // edi
  unsigned int v9; // ebx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, __int64 *, _QWORD, __int64 *); // rdi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  bool *v17; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+40h] BYREF
  int v21; // [rsp+88h] [rbp+48h] BYREF

  v21 = a4;
  v20 = a3;
  *(_BYTE *)a2 = 0;
  LOBYTE(v21) = 1;
  v17 = (bool *)&v21;
  _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(&v17, a2);
  if ( !(_BYTE)v21 )
    return 0LL;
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
        (void *)0x79,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
        (const char *)(unsigned int)v7);
      v9 = v8;
    }
    goto LABEL_18;
  }
  v19 = 0LL;
  LODWORD(v20) = 0;
  v10 = ppv;
  v11 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v12 = v11(v10, a1, &v19, 0LL, &v20);
  v9 = v12;
  if ( v12 == -2147023728 || v12 == -2147024891 || v12 == -2147024637 )
  {
    if ( (v20 & 4) != 0 )
      *(_BYTE *)a2 = 1;
    goto LABEL_17;
  }
  if ( v12 >= 0 )
  {
    *(_BYTE *)a2 = 0;
    v21 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 168LL))(v19, &v21);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
        (const char *)(unsigned int)v15);
      v13 = v9;
      v14 = 147LL;
      goto LABEL_11;
    }
    *(_BYTE *)a2 = (v21 & 2) != 0;
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v9 = 0;
    goto LABEL_18;
  }
  v13 = (unsigned int)v12;
  v14 = 145LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StorageProviderUtils.h",
    (const char *)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v9;
}
