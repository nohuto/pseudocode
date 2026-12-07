/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 * Callers:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     _AddEntryToArray
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v15; // [rsp+A0h] [rbp+48h]
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v18; // [rsp+B8h] [rbp+60h] BYREF

  v1 = (void *)*((_QWORD *)this + 22);
  memset(v14, 0, 32);
  v3 = 0LL;
  v17 = 0LL;
  v4 = -2147023436;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v15 = v5;
  if ( v1 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 )
    {
      v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)v14,
             8uLL);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        v7 = 1;
        while ( v6 < *((_QWORD *)this + 13) )
        {
          v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 12) + 8 * v6);
          v16 = v8;
          if ( v8 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[1])(v8);
          }
          if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[16])(
                 v8,
                 v3) )
          {
            Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=((__int64 *)&v17, &v16);
            v3 = v17;
          }
          v9 = *((_QWORD *)this + 16);
          if ( !v9 )
          {
            v9 = 300000LL;
          }
          if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v8)[18])(
                 v8,
                 v9) )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
              (_QWORD *)this + 12,
              v6);
            v4 = AddEntryToArray(v14, &v16);
          }
          else
          {
            ++v6;
          }
          if ( v8 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
          }
          if ( v4 < 0 )
          {
            goto LABEL_19;
          }
        }
        v11 = *((_QWORD *)this + 17);
        if ( !v11 )
        {
          v11 = 128LL;
        }
        if ( *((_QWORD *)this + 13) >= v11 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)this + 26));
          v16 = v3;
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v16);
          v18 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
                      (__int64 *)this + 12,
                      v12,
                      &v16,
                      &v18) < 0
            || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
                      (_QWORD *)this + 12,
                      v18) < 0 )
          {
            v7 = 0;
          }
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v16);
          if ( v7 )
          {
            AddEntryToArray(v14, &v17);
          }
        }
      }
    }
LABEL_19:
    if ( (v15 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x1800B1538LL);
    }
  }
  if ( v3 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v3)[2])(v3);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)v14);
  return (unsigned int)v4;
}
