/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180387558
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803867A4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     RemoveHitHighlighting @ 0x180384940 (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x180386C28 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        struct IShellItem *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int FilePath; // edi
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, GUID *, __int64 *); // rdi
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, GUID *, __int64 *); // rdi
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, GUID *, __int64 *); // rdi
  __int64 v16; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int16 v25; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v26; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  FilePath = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &ppv);
  if ( FilePath >= 0 )
  {
    if ( !a1
      || (FilePath = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, a1),
          FilePath >= 0) )
    {
      v10 = ppv;
      v21 = 0LL;
      v11 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      FilePath = v11(v10, &GUID_0000010b_0000_0000_c000_000000000046, &v21);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v23 = -1LL;
        v24 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v21 + 48LL))(v21, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, &ppstm);
            if ( FilePath >= 0 )
            {
              v12 = ppv;
              v19 = 0LL;
              v13 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
              FilePath = v13(v12, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v19);
              if ( FilePath >= 0 )
                FilePath = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v19 + 24LL))(
                             v19,
                             ppstm,
                             2LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v23 = -1LL;
        v24 = -1LL;
        FilePath = RemoveHitHighlighting((__int64)a3, &pszFile);
        if ( FilePath >= 0 )
        {
          v14 = ppv;
          v19 = 0LL;
          v15 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          FilePath = v15(v14, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
          if ( FilePath >= 0 )
          {
            v16 = v19;
            v21 = v19;
            if ( v19 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
            v26 = (const unsigned __int16 *)pszFile;
            v25 = 31;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v16 + 48LL))(
                         v16,
                         &PKEY_Title,
                         &v25);
            if ( FilePath >= 0 )
            {
              if ( !a4
                || (v25 = 31,
                    v26 = a4,
                    FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v16 + 48LL))(
                                 v16,
                                 &PKEY_AppUserModel_ActivationContext,
                                 &v25),
                    FilePath >= 0) )
              {
                if ( !a5
                  || (v26 = a5,
                      v25 = 31,
                      FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v16 + 48LL))(
                                   v16,
                                   &PKEY_ConnectedSearch_LocalWeights,
                                   &v25),
                      FilePath >= 0) )
                {
                  FilePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 56LL))(v19);
                }
              }
            }
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}
