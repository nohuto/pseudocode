/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61110674@@@details@wil@@QEAA_NXZ
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 (__fastcall *v12)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *, int *); // rdi
  __int64 v13; // r12
  int v14; // esi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, SYNC_TRANSFER_STATUS *); // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int16 *v22; // [rsp+38h] [rbp-59h]
  struct IShellItem *v23; // [rsp+40h] [rbp-51h]
  SYNC_TRANSFER_STATUS v24[2]; // [rsp+48h] [rbp-49h] BYREF
  enum SYNC_TRANSFER_STATUS v25; // [rsp+50h] [rbp-41h] BYREF
  void *ppv; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  int v28; // [rsp+68h] [rbp-29h] BYREF
  int v29; // [rsp+6Ch] [rbp-25h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  __int64 v31; // [rsp+78h] [rbp-19h]
  __int64 v32; // [rsp+80h] [rbp-11h]
  SyncEngineStatusUtils *v33[3]; // [rsp+88h] [rbp-9h] BYREF

  v22 = a2;
  v23 = a1;
  *a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  ppv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61110674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61110674>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = SHCoCreateInstance(0LL, &CLSID_SyncRootManager, 0LL, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  }
  SyncTransferStatusFromIndexer = v8;
  if ( v8 >= 0 )
  {
    v33[0] = 0LL;
    v10.lpVtbl = a1->lpVtbl;
    v33[1] = (SyncEngineStatusUtils *)-1LL;
    v33[2] = (SyncEngineStatusUtils *)-1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, SyncEngineStatusUtils **))v10.lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      v33);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_44:
      if ( v33[0] )
      {
        CoTaskMemFree(v33[0]);
      }
      goto LABEL_46;
    }
    v27 = 0LL;
    pv = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v29 = 0;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(void *, SyncEngineStatusUtils *, __int64 *, LPVOID *, int *))(*(_QWORD *)ppv + 32LL);
    v31 = -1LL;
    v32 = -1LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    SyncTransferStatusFromIndexer = v12(v11, v33[0], &v27, &pv, &v29);
    if ( SyncTransferStatusFromIndexer >= 0 )
    {
      v28 = 0;
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 168LL))(v27, &v28);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( (v28 & 4) != 0 )
        {
          v13 = 0LL;
          v21 = 0LL;
          v25 = STS_NONE;
          if ( (v29 & 2) != 0 )
          {
            if ( ((a3 & 0xFFFFFFFA) == 0 && a3 != 1 || a3 == 6)
              && (SyncTransferStatusFromIndexer = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    a1,
                                                    a3,
                                                    a4,
                                                    &v21,
                                                    (int *)&v25),
                  v13 = v21,
                  !a3)
              || a3 == 2
              || (v14 = 1, a3 == 3) )
            {
              v14 = 1;
              if ( !*a4 )
              {
                v24[0] = STS_NONE;
                LODWORD(v21) = 0;
                SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                                  v33[0],
                                                  v22,
                                                  (struct ISyncTransferStatus *)&v21,
                                                  v24);
                if ( SyncTransferStatusFromIndexer < 0 )
                {
                  goto LABEL_40;
                }
                if ( (v21 & 0x20) != 0 )
                {
                  *a4 = 2;
                }
                else if ( (v21 & 0x40) != 0 )
                {
                  *a4 = 3;
                }
              }
            }
            if ( SyncTransferStatusFromIndexer < 0 )
            {
              goto LABEL_40;
            }
          }
          else
          {
            v14 = 0;
            LODWORD(v21) = 0;
            SyncTransferStatusFromIndexer = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                                              v33[0],
                                              v22,
                                              (struct ISyncTransferStatus *)&v21,
                                              &v25);
            if ( SyncTransferStatusFromIndexer < 0 )
            {
              goto LABEL_40;
            }
            v13 = (int)v21;
            if ( (v21 & 0x10) != 0 )
            {
              *a4 = 5;
            }
            else if ( (v21 & 0xF) != 0 )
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
            *(_QWORD *)v24 = 0LL;
            v15 = v27;
            v16 = *(__int64 (__fastcall **)(__int64, GUID *, SYNC_TRANSFER_STATUS *))(*(_QWORD *)v27 + 112LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
            SyncTransferStatusFromIndexer = v16(v15, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v24);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v17 = 0LL;
              if ( !v14 )
              {
                v17 = (unsigned int)(IsFolderNotStreamItem(v23) != 0) + 1;
              }
              SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v24 + 64LL))(
                                                *(_QWORD *)v24,
                                                v17,
                                                (unsigned int)v25,
                                                v13,
                                                a5);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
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
    v31 = 0LL;
    v32 = 0LL;
    v18 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_44;
  }
LABEL_46:
  v19 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)SyncTransferStatusFromIndexer;
}
