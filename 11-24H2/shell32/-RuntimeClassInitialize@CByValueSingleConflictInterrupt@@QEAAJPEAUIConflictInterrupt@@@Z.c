/*
 * XREFs of ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x180338BF0
 * Callers:
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803359E0 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x180337EE0 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CByValueSingleConflictInterrupt::RuntimeClassInitialize(
        CByValueSingleConflictInterrupt *this,
        struct IConflictInterrupt *a2)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(struct IConflictInterrupt *, GUID *, IUnknown **); // rbx
  __int64 (__fastcall *v6)(struct IConflictInterrupt *, void **); // rbx
  IUnknown *v7; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  void *v9; // rbx
  void *v10; // rdi
  __int64 (__fastcall *v11)(struct IConflictInterrupt *, GUID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-21h] BYREF
  void *v15; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h]
  __int64 v17; // [rsp+50h] [rbp-9h]
  void *v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  void *v21; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+27h]

  v4 = CByValueOperationInterrupt::Initialize((void **)this, a2);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v5 = *(__int64 (__fastcall **)(struct IConflictInterrupt *, GUID *, IUnknown **))(*(_QWORD *)a2 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v4 = v5(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    if ( v4 >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v6 = *(__int64 (__fastcall **)(struct IConflictInterrupt *, void **))(*(_QWORD *)a2 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
      v22 = -1LL;
      v23 = -1LL;
      v4 = v6(a2, &v21);
      if ( v4 >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v7 = punk;
        Release = punk->lpVtbl[1].Release;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
        v19 = -1LL;
        v20 = -1LL;
        v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void **))Release)(v7, 0LL, &v18);
        if ( v4 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          v9 = v18;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
          v16 = -1LL;
          v17 = -1LL;
          v4 = SHFormatMessageArgAlloc(1280, v21, 0, 0, (WCHAR *)&v15, v9);
          if ( v4 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 6);
            v10 = v15;
            v15 = 0LL;
            v17 = 0LL;
            v16 = 0LL;
            if ( *((_QWORD *)this + 6) )
              CoTaskMemFree(*((LPVOID *)this + 6));
            *((_QWORD *)this + 6) = v10;
            *((_QWORD *)this + 8) = -1LL;
            *((_QWORD *)this + 7) = -1LL;
            v4 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 15);
            if ( v4 >= 0 )
            {
              v14 = 0LL;
              v11 = *(__int64 (__fastcall **)(struct IConflictInterrupt *, GUID *, IUnknown **))(*(_QWORD *)a2 + 56LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              v4 = v11(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
              if ( v4 >= 0 )
              {
                v4 = SHGetIDListFromObject(v14, (LPITEMIDLIST *)this + 16);
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, char *))(*(_QWORD *)a2 + 64LL))(
                         a2,
                         (char *)this + 136);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return (unsigned int)v4;
}
