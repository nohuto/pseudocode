/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1800F8A60
 * Callers:
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1800F89FC (-VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PE.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x18033D784 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801B8FA4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ @ 0x18020BFCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x18033CEB4 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x18033D0AC (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SY.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SyncEngineStatusUtils::GetItemSyncStatusInformation(
        struct IShellItem *a1,
        unsigned __int16 *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  HRESULT v8; // eax
  int SyncTransferStatusFromIndexer; // ebx
  struct IShellItem v10; // rax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *); // rdi
  __int64 v13; // r12
  int v14; // esi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rcx
  int *ppv; // [rsp+20h] [rbp-71h]
  __int64 v22; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v23; // [rsp+38h] [rbp-59h]
  struct IShellItem *v24; // [rsp+40h] [rbp-51h]
  SYNC_TRANSFER_STATUS v25[2]; // [rsp+48h] [rbp-49h] BYREF
  enum SYNC_TRANSFER_STATUS v26; // [rsp+50h] [rbp-41h] BYREF
  void *v27; // [rsp+58h] [rbp-39h] BYREF
  __int64 v28; // [rsp+60h] [rbp-31h] BYREF
  int v29; // [rsp+68h] [rbp-29h] BYREF
  int v30; // [rsp+6Ch] [rbp-25h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  __int64 v32; // [rsp+78h] [rbp-19h]
  __int64 v33; // [rsp+80h] [rbp-11h]
  SyncEngineStatusUtils *v34[3]; // [rsp+88h] [rbp-9h] BYREF

  v23 = a2;
  v24 = a1;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v27 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v8 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v27);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v8 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v27);
  }
  SyncTransferStatusFromIndexer = v8;
  if ( v8 >= 0 )
  {
    v34[0] = 0LL;
    v10.lpVtbl = a1->lpVtbl;
    v34[1] = (SyncEngineStatusUtils *)-1LL;
    v34[2] = (SyncEngineStatusUtils *)-1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))v10.lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      v34);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_44:
      if ( v34[0] )
        CoTaskMemFree(v34[0]);
      goto LABEL_46;
    }
    v28 = 0LL;
    pv = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v30 = 0;
    v11 = v27;
    v12 = *(__int64 (__fastcall **)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *))(*(_QWORD *)v27 + 32LL);
    v32 = -1LL;
    v33 = -1LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    ppv = &v30;
    SyncTransferStatusFromIndexer = v12(v11, v34[0], &v28, &pv);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      v29 = 0;
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 168LL))(v28, &v29);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v29 & 4) != 0 )
        {
          v13 = 0LL;
          v22 = 0LL;
          v26 = STS_NONE;
          if ( (v30 & 2) != 0 )
          {
            if ( ((a3 & 0xFFFFFFFA) == 0 && a3 != 1 || a3 == 6)
              && (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    (_DWORD)a1,
                                                    a3,
                                                    (_DWORD)a4,
                                                    (unsigned int)&v22,
                                                    (__int64)&v26),
                  v13 = v22,
                  !a3)
              || a3 == 2
              || (v14 = 1, a3 == 3) )
            {
              v14 = 1;
              if ( !*a4 )
              {
                v25[0] = STS_NONE;
                LODWORD(v22) = 0;
                SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v34[0],
                                                  v23,
                                                  (struct ISyncTransferStatus *)&v22,
                                                  v25,
                                                  ppv);
                if ( SyncTransferStatusFromIndexer < 0 )
                  goto LABEL_40;
                if ( (v22 & 0x20) != 0 )
                {
                  *a4 = 2;
                }
                else if ( (v22 & 0x40) != 0 )
                {
                  *a4 = 3;
                }
              }
            }
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_40;
          }
          else
          {
            v14 = 0;
            LODWORD(v22) = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v34[0],
                                              v23,
                                              (struct ISyncTransferStatus *)&v22,
                                              &v26,
                                              &v30);
            if ( SyncTransferStatusFromIndexer < 0 )
              goto LABEL_40;
            v13 = (int)v22;
            if ( (v22 & 0x10) != 0 )
            {
              *a4 = 5;
            }
            else if ( (v22 & 0xF) != 0 )
            {
              *a4 = 2;
            }
            else
            {
              *a4 = 1;
            }
          }
          if ( (unsigned int)(*a4 - 4) <= 2 && a5 )
          {
            *(_QWORD *)v25 = 0LL;
            v15 = v28;
            v16 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v28 + 112LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
            SyncTransferStatusFromIndexer = v16(v15, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v25);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v17 = 0LL;
              if ( !v14 )
                v17 = (unsigned int)IsFolderNotStreamItem(v24) + 1;
              SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v25 + 64LL))(
                                                *(_QWORD *)v25,
                                                v17,
                                                (unsigned int)v26,
                                                v13,
                                                a5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
          }
          goto LABEL_40;
        }
        SyncTransferStatusFromIndexer = -2147024846;
      }
    }
LABEL_40:
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v32 = 0LL;
    v33 = 0LL;
    v18 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_44;
  }
LABEL_46:
  v19 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)SyncTransferStatusFromIndexer;
}
