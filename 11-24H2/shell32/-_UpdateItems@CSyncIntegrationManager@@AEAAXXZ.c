/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x1800ADB28
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x1800B1210 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1800AF680 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800AF818 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800B0540 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180163D80 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // r13
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  char v5; // r12
  LPCITEMIDLIST *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r13
  HRESULT v9; // r14d
  CSyncStatusProviderInfo **v10; // rsi
  CSyncStatusProviderInfo **v11; // rax
  CSyncStatusProviderInfo *v12; // rcx
  CSyncStatusProviderInfo *v13; // rcx
  __int64 (__fastcall *v14)(CSyncStatusProviderInfo *__hidden, struct IShellItem *, struct IPropertyStore *); // rax
  int v15; // eax
  int v16; // r14d
  HRESULT v17; // r14d
  signed int LastError; // eax
  int v19; // edx
  unsigned int v20; // r8d
  struct IPropertyStore *v21[2]; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  __int64 v23; // [rsp+50h] [rbp-21h]
  int v24; // [rsp+58h] [rbp-19h] BYREF
  DWORD v25; // [rsp+5Ch] [rbp-15h]
  CSyncStatusProviderInfo **v26; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h]
  __int64 v28; // [rsp+70h] [rbp-1h]
  __int64 v29; // [rsp+78h] [rbp+7h]
  CSyncStatusProviderInfo **v30; // [rsp+80h] [rbp+Fh]
  HANDLE v31; // [rsp+88h] [rbp+17h]
  __int128 v32; // [rsp+90h] [rbp+1Fh] BYREF

  do
  {
    v31 = (HANDLE)*((_QWORD *)this + 22);
    v2 = v31;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v31, 0x1F4u, 0);
    v25 = v4;
    if ( v2
      && (v4 & 0xFFFFFF7F) == 0
      && (v3 = (LPCITEMIDLIST **)*((_QWORD *)this + 18), *((_QWORD *)this + 18) = 0LL, v3)
      && v3[1] )
    {
      v26 = 0LL;
      v27 = 0LL;
      v5 = 1;
      v28 = 0LL;
      v29 = 0LL;
      if ( (int)CSyncIntegrationManager::_GetProviderArray(this, &v26) >= 0 )
      {
        if ( v27 )
        {
          v6 = *v3;
          v7 = (__int64)&(*v3)[(_QWORD)v3[1]];
          v23 = v7;
          if ( v6 != (LPCITEMIDLIST *)v7 )
          {
            v8 = v27;
            while ( 1 )
            {
              if ( !*v6 )
                goto LABEL_12;
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              if ( SHCreateItemFromIDList(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
                goto LABEL_11;
              v21[0] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
              v9 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v21);
              if ( v9 < 0 )
                goto LABEL_25;
              v10 = v26;
              v11 = &v26[v8];
              v30 = v11;
              while ( 1 )
              {
                if ( v10 == v11 )
                {
                  (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, struct IPropertyStore *))(*((_QWORD *)this + 1)
                                                                                                  + 32LL))(
                    (char *)this + 8,
                    &GUID_NULL,
                    ppv,
                    0LL,
                    v21[0]);
                  goto LABEL_33;
                }
                v12 = *v10;
                v32 = 0LL;
                if ( (*(int (__fastcall **)(CSyncStatusProviderInfo *, __int128 *))(*(_QWORD *)v12 + 24LL))(v12, &v32) >= 0 )
                  break;
LABEL_35:
                v11 = v30;
                ++v10;
              }
              v13 = *v10;
              v14 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, struct IShellItem *, struct IPropertyStore *))(*(_QWORD *)*v10 + 56LL);
              v15 = v14 == CSyncStatusProviderInfo::GetSyncStatus
                  ? CSyncStatusProviderInfo::GetSyncStatus(v13, (struct IShellItem *)ppv, v21[0])
                  : v14(v13, (struct IShellItem *)ppv, v21[0]);
              if ( v15 < 0 )
                break;
              (*(void (__fastcall **)(char *, __int128 *, void *, _QWORD, struct IPropertyStore *))(*((_QWORD *)this + 1)
                                                                                                  + 32LL))(
                (char *)this + 8,
                &v32,
                ppv,
                0LL,
                v21[0]);
LABEL_33:
              v7 = v23;
LABEL_25:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
LABEL_11:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_12:
              if ( ++v6 == (LPCITEMIDLIST *)v7 )
              {
                v2 = v31;
                goto LABEL_14;
              }
            }
            v24 = 0;
            v16 = ((__int64 (__fastcall *)(struct IPropertyStore *, int *))v21[0]->lpVtbl->GetCount)(v21[0], &v24);
            if ( v16 < 0
              || v24
              && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21),
                  v17 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v21),
                  v17 < 0) )
            {
              v7 = v23;
              goto LABEL_25;
            }
            goto LABEL_35;
          }
        }
      }
LABEL_14:
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v26);
    }
    else
    {
      v5 = 0;
      if ( !v3 )
        goto LABEL_27;
    }
    CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    v4 = v25;
LABEL_27:
    if ( v2 && (v4 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v19, v20);
      JUMPOUT(0x1800ADE42LL);
    }
  }
  while ( v5 );
}
