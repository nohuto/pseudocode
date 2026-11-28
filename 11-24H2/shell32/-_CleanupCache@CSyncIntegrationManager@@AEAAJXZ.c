/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x1800B12E8
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF8B0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18058ACE8 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 * Callees:
 *     _AddEntryToArray @ 0x180022080 (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800AF818 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180183354 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801AF27C (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18022E8C0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CleanupCache(CSyncIntegrationManager *this)
{
  void *v1; // r12
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v4; // esi
  DWORD v5; // eax
  unsigned __int64 v6; // r15
  char v7; // r13
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  signed int LastError; // eax
  int v14; // edx
  unsigned int v15; // r8d
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v17; // [rsp+A0h] [rbp+48h]
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+60h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  memset(v16, 0, 32);
  v3 = 0LL;
  v19 = 0LL;
  v4 = -2147023436;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v17 = v5;
  if ( v1 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 )
    {
      v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)v16,
             8uLL);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        v7 = 1;
        while ( v6 < *((_QWORD *)this + 13) )
        {
          v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 12) + 8 * v6);
          v18 = v8;
          if ( v8 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[1])(v8);
          if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[16])(
                 v8,
                 v3) )
          {
            Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v19, &v18);
            v3 = v19;
          }
          v9 = *((_QWORD *)this + 16);
          if ( !v9 )
            v9 = 300000LL;
          if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v8)[18])(
                 v8,
                 v9) )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
              (char *)this + 96,
              v6);
            v4 = AddEntryToArray(v16, &v18);
          }
          else
          {
            ++v6;
          }
          if ( v8 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
          if ( v4 < 0 )
            goto LABEL_19;
        }
        v11 = *((_QWORD *)this + 17);
        if ( !v11 )
          v11 = 128LL;
        if ( *((_QWORD *)this + 13) >= v11 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)this + 26));
          v18 = v3;
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(&v18);
          v20 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
                      (char *)this + 96,
                      v12,
                      &v18,
                      &v20) < 0
            || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
                      (char *)this + 96,
                      v20) < 0 )
          {
            v7 = 0;
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v18);
          if ( v7 )
            AddEntryToArray(v16, &v19);
        }
      }
    }
LABEL_19:
    if ( (v17 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v14, v15);
      JUMPOUT(0x1800B1538LL);
    }
  }
  if ( v3 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v3)[2])(v3);
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)v16);
  return (unsigned int)v4;
}
