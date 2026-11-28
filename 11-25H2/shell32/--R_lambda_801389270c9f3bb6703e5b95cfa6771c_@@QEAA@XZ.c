/*
 * XREFs of ??R_lambda_801389270c9f3bb6703e5b95cfa6771c_@@QEAA@XZ @ 0x1802732D8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_801389270c9f3bb6703e5b95cfa6771c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18027AB50 (-Run@-$CTaskWrapper@V_lambda_801389270c9f3bb6703e5b95cfa6771c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022C2D0 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 _lambda_801389270c9f3bb6703e5b95cfa6771c_::operator()()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, void **); // rdi
  LPVOID v9; // rbx
  int (__fastcall *v10)(LPVOID, void *, _QWORD, void **); // rdi
  unsigned int v12; // [rsp+38h] [rbp-29h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-19h] BYREF
  __int64 v15; // [rsp+50h] [rbp-11h] BYREF
  int v16; // [rsp+58h] [rbp-9h] BYREF
  __int64 v17; // [rsp+60h] [rbp-1h] BYREF
  void *v18; // [rsp+68h] [rbp+7h] BYREF
  __int64 v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh] BYREF
  void *v22; // [rsp+88h] [rbp+27h] BYREF
  __int64 v23; // [rsp+90h] [rbp+2Fh]
  __int64 v24; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v12 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  v1 = v0;
  if ( v0 < 0 )
    goto LABEL_3;
  v0 = Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
         &v17);
  v1 = v0;
  if ( v0 < 0
    || (v2 = v17,
        v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13),
        v0 = v3(v2, &v13),
        v1 = v0,
        v0 < 0)
    || (v0 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v12), v1 = v0, v0 < 0) )
  {
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A7,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v0);
  }
  else
  {
    for ( i = 0; i < v12; ++i )
    {
      v5 = v13;
      v6 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( v6(v5, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v15) >= 0 )
      {
        v7 = v15;
        v8 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v15 + 24LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( v8(v7, &v18) >= 0 )
        {
          v9 = ppv;
          v10 = *(int (__fastcall **)(LPVOID, void *, _QWORD, void **))(*(_QWORD *)ppv + 136LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
          v23 = -1LL;
          v24 = -1LL;
          if ( v10(v9, v18, 0LL, &v22) >= 0 )
          {
            v21 = 0LL;
            v16 = 0;
            if ( (int)CfGetSyncRootInfoByPath(v22, 0LL, &v21, 8LL, &v16) >= 0 )
            {
              SetStoragePolicySettings(1LL, v18);
              SetStoragePolicySettings(7LL, v18);
            }
          }
        }
      }
    }
    v1 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v1;
}
