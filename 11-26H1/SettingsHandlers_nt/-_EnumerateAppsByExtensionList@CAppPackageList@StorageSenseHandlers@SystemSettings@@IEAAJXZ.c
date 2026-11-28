/*
 * XREFs of ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024B764
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802498A0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18022D3D4 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18022D8B4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x1802311B4 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180248D38 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18024BCE0 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18024BDA8 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  const unsigned __int16 *v2; // rdx
  int inserted; // edi
  struct IExtensionList *v4; // rbx
  int v5; // esi
  int v6; // r13d
  unsigned __int8 v7; // r12
  int v8; // r14d
  __int64 (__fastcall *v9)(struct IExtensionList *, GUID *, __int64 *); // rdi
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, void *, GUID *, __int64, int, __int64, struct IExtensionList **); // rdi
  unsigned int i; // r14d
  struct IObjectArray *v17; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned __int8 v20[8]; // [rsp+48h] [rbp-29h] BYREF
  void *v21; // [rsp+50h] [rbp-21h] BYREF
  struct IAppListItem *v22; // [rsp+58h] [rbp-19h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v23; // [rsp+60h] [rbp-11h] BYREF
  struct IObjectArray *v24; // [rsp+68h] [rbp-9h] BYREF
  struct IExtensionList *v25; // [rsp+70h] [rbp-1h] BYREF
  __int64 v26; // [rsp+78h] [rbp+7h] BYREF
  void *v27; // [rsp+80h] [rbp+Fh] BYREF
  GUID fmtid; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v29; // [rsp+98h] [rbp+27h]

  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  inserted = CExtensionList::CreateInstance(
               *((const unsigned __int16 **)this + 5),
               v2,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               &v27);
  if ( inserted >= 0 )
  {
    v4 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v5 = 0;
    while ( 1 )
    {
      if ( inserted < 0 )
      {
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_36;
      }
      if ( !*((_BYTE *)this + 61) )
        v5 = 2;
      fmtid = 0LL;
      v29 = 0LL;
      v6 = 2;
      LODWORD(v21) = 0;
      v7 = 0;
      v8 = 1000;
      if ( !v5 )
        break;
      if ( v5 != 1 )
      {
        if ( v5 != 2 )
        {
          v10 = 0;
          goto LABEL_15;
        }
        fmtid = PKEY_ItemNameDisplay.fmtid;
        v29 = PKEY_ItemNameDisplay.pid | 0x100000000LL;
        v7 = 1;
        if ( v4 )
        {
          v9 = **(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, __int64 *))v4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          inserted = v9(v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v26);
          v6 = 2;
          v10 = 0;
          v7 = 1;
          if ( inserted < 0 )
            goto LABEL_33;
          goto LABEL_15;
        }
        goto LABEL_14;
      }
      v10 = 1;
      fmtid = PKEY_AppContract_Relevance.fmtid;
      v29 = PKEY_AppContract_Relevance.pid | 0xFFFFFFFF00000000uLL;
      v8 = 5;
LABEL_15:
      v21 = 0LL;
      if ( *((_QWORD *)this + 6) )
      {
        v22 = (struct IAppListItem *)*((_QWORD *)this + 6);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
        v12 = CreateConditionForExtensionList(v6, v13, v10, &PKEY_Protocol_Name, (__int64)&v22, 1u, &v21);
      }
      else
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
        v12 = CreateConditionForExtensionList(v6, v11, v10, &PKEY_Null, 0LL, 0, &v21);
      }
      inserted = v12;
      if ( v12 >= 0 )
      {
        v14 = v27;
        v15 = *(__int64 (__fastcall **)(void *, void *, GUID *, __int64, int, __int64, struct IExtensionList **))(*(_QWORD *)v27 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        inserted = v15(v14, v21, &fmtid, 1LL, v8, v26, &v25);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v21);
      if ( inserted >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        inserted = MapExtensionsToAppItemsSorted(
                     v25,
                     (const struct SORTCOLUMN *)((unsigned __int64)&fmtid & -(__int64)(v7 != 0)),
                     v7,
                     &v24);
        if ( inserted >= 0 )
        {
          LODWORD(v21) = 0;
          inserted = ((__int64 (__fastcall *)(struct IObjectArray *, void **))v24->lpVtbl->GetCount)(v24, &v21);
          for ( i = 0; inserted >= 0; ++i )
          {
            if ( i >= (unsigned int)v21 )
              break;
            v22 = 0LL;
            v17 = v24;
            GetAt = v24->lpVtbl->GetAt;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            inserted = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))GetAt)(
                         v17,
                         i,
                         &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                         &v22);
            if ( inserted >= 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
              inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(v22, (HSTRING **)&v23);
              if ( inserted >= 0 )
              {
                v20[0] = 0;
                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(this, v23, v20);
                if ( inserted >= 0 )
                {
                  if ( v20[0] )
                    inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(this, v23);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
LABEL_33:
      if ( ++v5 >= 3 )
        goto LABEL_35;
      v4 = v25;
    }
    v6 = 1;
    fmtid = (GUID)PKEY_AppContract_PinnedOrder;
    v29 = 0x100000004LL;
    v8 = 50;
LABEL_14:
    v10 = (int)v21;
    goto LABEL_15;
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)inserted;
}
