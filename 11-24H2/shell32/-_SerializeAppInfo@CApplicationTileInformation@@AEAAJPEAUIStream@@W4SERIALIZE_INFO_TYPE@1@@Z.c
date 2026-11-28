/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18034B324
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18034A630 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x180161438 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$CopyTo@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJPEAPEAUIPropertyStore@@@Z @ 0x180349078 (--$CopyTo@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJPEAPEAUIPropertyStore@@@.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x18034AC08 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x18034ACE4 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18034AF68 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x18034B24C (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  struct IStream *v2; // rbx
  int Instance; // edi
  __int64 v5; // r14
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rdx
  __int64 v10; // r8
  int v11; // r13d
  __int64 v12; // r12
  __int64 v13; // r15
  char *v14; // rax
  CApplicationTileInformation *v15; // rcx
  char *v16; // rax
  __int16 v17; // r10
  char v18; // al
  int v19; // eax
  __int128 **v20; // rax
  bool v21; // cl
  __int128 **v22; // rax
  PROPERTYKEY v25; // [rsp+40h] [rbp-39h] BYREF
  struct IPropertyStore *v26; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+68h] [rbp-11h] BYREF
  void *v28; // [rsp+70h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h]
  __int64 v31; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+90h] [rbp+17h] BYREF

  v2 = a2;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  v5 = 0LL;
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_70;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v6,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(const wchar_t **)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 112) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v26);
    if ( Instance >= 0 )
    {
      v32 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
                   &v32);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v32 + 40LL))(v32, v2) >= 0 )
      {
        v31 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
        Instance = Microsoft::WRL::ComPtr<IShellLinkW>::CopyTo<IPropertyStore>(&v26, (__int64)&v31);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v31,
                       (struct CPropertyStoreHelper *)(a1 + 72),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v31);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( Instance < 0 )
      goto LABEL_65;
  }
  v26 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v26);
  Instance = Microsoft::WRL::ComPtr<IShellLinkW>::CopyTo<IPropertyStore>(&ppv, (__int64)&v26);
  if ( Instance < 0 )
    goto LABEL_64;
  v11 = *(_DWORD *)(a1 + 112);
  v12 = 18LL;
  if ( v11 )
    v12 = 31LL;
  v13 = 0LL;
  while ( v13 < v12 )
  {
    v14 = (char *)&unk_18063E518;
    if ( v11 )
      v14 = (char *)&unk_18063E138;
    v15 = (CApplicationTileInformation *)*(unsigned int *)&v14[v5 * 8];
    v9 = &unk_18063E12C;
    v16 = (char *)&unk_18063E50C;
    if ( v11 )
      v16 = (char *)&unk_18063E12C;
    v17 = *(_WORD *)&v16[v5 * 8];
    LOBYTE(v10) = v17 != 29 || (_DWORD)v15 == 13;
    if ( (_DWORD)v15 == 8 )
    {
      v18 = 0;
LABEL_29:
      LOBYTE(v9) = 1;
      if ( (_DWORD)v15 == -1 )
        goto LABEL_58;
      goto LABEL_30;
    }
    v18 = 1;
    if ( (_DWORD)v15 != 9 )
      goto LABEL_29;
    LOBYTE(v9) = 0;
LABEL_30:
    if ( !(_BYTE)v10 || !v18 || !(_BYTE)v9 )
      goto LABEL_58;
    switch ( (_DWORD)v15 )
    {
      case 0xD:
        v19 = CApplicationTileInformation::_CopyFlags(
                v15,
                (const struct CPropertyStoreHelper *)(a1 + 72),
                (struct CPropertyStoreHelper *)&v26,
                *(_DWORD *)(a1 + 104));
LABEL_57:
        Instance = v19;
        goto LABEL_58;
      case 9:
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        v29 = -1LL;
        v30 = -1LL;
        v25 = PKEY_Link_TargetParsingPath;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)(a1 + 72),
                    (__int128 *)&v25,
                    (unsigned __int16 **)&v28) >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, void *))ppv->lpVtbl[6].Release)(ppv, v28);
        break;
      case 0xA:
        v20 = &off_18063E510;
        if ( v11 )
          v20 = (__int128 **)&off_18063E130;
        Instance = _CopyPropertyIfPresent(
                     (const struct _tagpropertykey *)v20[v5],
                     v17,
                     *(struct IPropertyStore **)(a1 + 72),
                     v26,
                     0);
        if ( Instance < 0 )
          goto LABEL_58;
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        v29 = -1LL;
        v30 = -1LL;
        v25 = PKEY_AppUserModel_ActivationContext;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)(a1 + 72),
                    (__int128 *)&v25,
                    (unsigned __int16 **)&v28) >= 0
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28),
              v29 = -1LL,
              v30 = -1LL,
              v25 = PKEY_AppUserModel_ActivationContext,
              Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           (_QWORD *)(a1 + 88),
                           (__int128 *)&v25,
                           (unsigned __int16 **)&v28),
              Instance >= 0) )
        {
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, void *))ppv->lpVtbl[3].Release)(ppv, v28);
        }
        break;
      default:
        v21 = (_DWORD)v15 == 11 || *(_DWORD *)(a1 + 112) != 3 && (_DWORD)v15 == 2;
        v22 = &off_18063E510;
        if ( v11 )
          v22 = (__int128 **)&off_18063E130;
        v19 = _CopyPropertyIfPresent(
                (const struct _tagpropertykey *)v22[v5],
                v17,
                *(struct IPropertyStore **)(a1 + 72),
                v26,
                v21);
        goto LABEL_57;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
LABEL_58:
    ++v13;
    v5 += 4LL;
    if ( Instance < 0 )
      goto LABEL_63;
  }
  Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int64, PROPERTYKEY **))v26->lpVtbl->Commit)(
               v26,
               v9,
               v10,
               &off_18063E130);
  if ( Instance >= 0 && *(_DWORD *)(a1 + 112) == 3 )
    _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v26, *(struct IPropertyStore **)(a1 + 72), 0);
LABEL_63:
  v2 = a2;
LABEL_64:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v26);
LABEL_65:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v8,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Stop,
      (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, v2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 88));
  }
LABEL_70:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
