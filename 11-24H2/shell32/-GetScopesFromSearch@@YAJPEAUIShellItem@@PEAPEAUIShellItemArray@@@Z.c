/*
 * XREFs of ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x1800817D4
 * Callers:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1800816A4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802356BC (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall GetScopesFromSearch(struct IShellItem *a1, struct IShellItemArray **a2)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT ScopeFromUnknown; // ebx
  const struct _GUID *v6; // rdx
  void *v7; // rcx
  struct IUnknown *v8; // rcx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rcx
  LPVOID v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  void *v24; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v25 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  ScopeFromUnknown = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))BindToHandler)(
                       a1,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v25);
  if ( ScopeFromUnknown >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ScopeFromUnknown = GetScopeFromUnknown(v25, v6, &v24);
    if ( ScopeFromUnknown >= 0 )
    {
      v21 = 0LL;
      v10 = v24;
      v11 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v24 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      ScopeFromUnknown = v11(v10, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v21);
      if ( ScopeFromUnknown >= 0 )
      {
        v22 = 0;
        ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v22);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          ScopeFromUnknown = CoCreateInstance(
                               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                               0LL,
                               1u,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               &ppv);
          v13 = 0;
          if ( ScopeFromUnknown >= 0 )
          {
            while ( v13 < v22 )
            {
              v23 = 0LL;
              v14 = v21;
              v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              ScopeFromUnknown = v15(v14, v13, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v23);
              if ( ScopeFromUnknown >= 0 )
              {
                v26 = 0LL;
                v18 = v23;
                v19 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v23 + 120LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                ScopeFromUnknown = v19(v18, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v26);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v26);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              }
              v16 = v23;
              if ( v23 )
              {
                v23 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              ++v13;
              if ( ScopeFromUnknown < 0 )
                goto LABEL_19;
            }
            ScopeFromUnknown = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                                 ppv,
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 a2);
          }
LABEL_19:
          v17 = ppv;
          if ( ppv )
          {
            ppv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
      }
      v12 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v7 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  v8 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ScopeFromUnknown;
}
