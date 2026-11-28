/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1802AB130
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18008D6E4 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18008E0B8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A3B18 (-GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1802AC878 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z @ 0x1802AC920 (-_IsItemPinned@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH1@Z.c)
 *     ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z @ 0x1802ACA18 (-_IsSettingEnabled@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesCache@@PEBGPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int v4; // ebx
  int CscCacheObject; // edi
  unsigned int v6; // edi
  DWORD v7; // edx
  CQueryCscPropertyInfoTask *v8; // rcx
  struct IOfflineFilesCache *v9; // r12
  CQueryCscPropertyInfoTask *v10; // rcx
  int v11; // eax
  CQueryCscPropertyInfoTask *v12; // rcx
  CQueryCscPropertyInfoTask *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  struct IOfflineFilesItem *v16; // [rsp+38h] [rbp-38h] BYREF
  struct IOfflineFilesCache *v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h] BYREF
  _QWORD Parameter[3]; // [rsp+50h] [rbp-20h] BYREF

  v4 = 0;
  v17 = 0LL;
  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)a2,
                     (void **)&v17);
  if ( CscCacheObject >= 0 )
  {
    v16 = 0LL;
    v6 = *((_DWORD *)this + 11) != 0 ? 2 : 0;
    v7 = a2[7];
    if ( v7 == -1 )
    {
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v17->lpVtbl->FindItem)(
                         v17,
                         *((_QWORD *)this + 2),
                         v6,
                         &v16);
    }
    else
    {
      CRPCTimeout::CRPCTimeout(Parameter, v7);
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesCache *, _QWORD, _QWORD, struct IOfflineFilesItem **))v17->lpVtbl->FindItem)(
                         v17,
                         *((_QWORD *)this + 2),
                         v6,
                         &v16);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    if ( CscCacheObject < 0 )
    {
      LODWORD(v15) = 0;
      v18 = 0;
      LOBYTE(v4) = ((int (__fastcall *)(struct IOfflineFilesCache *, _QWORD, __int64 *, int *))v17->lpVtbl->IsPathCacheable)(
                     v17,
                     *((_QWORD *)this + 2),
                     &v15,
                     &v18) >= 0;
      *((_DWORD *)this + 17) = v4;
    }
    else
    {
      if ( !*((_DWORD *)this + 11) )
        goto LABEL_14;
      v15 = 0LL;
      CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
                         v16,
                         &GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
                         &v15);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v15 + 24LL))(
                           v15,
                           (char *)this + 36,
                           (char *)this + 40);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( CscCacheObject >= 0 )
      {
        v9 = v17;
        *((_DWORD *)this + 15) = 0;
        *((_DWORD *)this + 16) = 0;
        CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                           v8,
                           v9,
                           L"BackgroundSyncEnabled",
                           (int *)this + 15);
        if ( CscCacheObject >= 0 && *((_DWORD *)this + 15) )
          CscCacheObject = CQueryCscPropertyInfoTask::_IsSettingEnabled(
                             v10,
                             v9,
                             L"BackgroundSyncEnabledForForcedOffline",
                             (int *)this + 16);
        if ( CscCacheObject >= 0 )
        {
LABEL_14:
          *((_DWORD *)this + 8) = 0;
          v15 = 0LL;
          CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
                             v16,
                             &GUID_bcaf4a01_5b68_4b56_a6a1_8d2786ede8e3,
                             &v15);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 24LL))(
                               v15,
                               (char *)this + 32);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( CscCacheObject >= 0 )
          {
            *((_DWORD *)this + 6) = 0;
            v15 = 0LL;
            v11 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
                    v16,
                    &GUID_8dfadead_26c2_4eff_8a72_6b50723d9a00,
                    &v15);
            CscCacheObject = v11;
            if ( v11 == -2147467262 )
              goto LABEL_21;
            if ( v11 >= 0 )
            {
              CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 64LL))(
                                 v15,
                                 (char *)this + 24);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            if ( CscCacheObject >= 0 )
            {
LABEL_21:
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v12, v16, (int *)this + 7, (int *)this + 13);
              if ( CscCacheObject >= 0 )
              {
                *((_DWORD *)this + 12) = 0;
                v15 = 0LL;
                CscCacheObject = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))v16->lpVtbl->QueryInterface)(
                                   v16,
                                   &GUID_2b09d48c_8ab5_464f_a755_a59d92f99429,
                                   &v15);
                if ( CscCacheObject >= 0 )
                {
                  CscCacheObject = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 24LL))(
                                     v15,
                                     (char *)this + 48);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                if ( CscCacheObject >= 0 )
                  CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v13, v16, (int *)this + 14);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IOfflineFilesItem *))v16->lpVtbl->Release)(v16);
    }
    ((void (__fastcall *)(struct IOfflineFilesCache *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)CscCacheObject;
}
