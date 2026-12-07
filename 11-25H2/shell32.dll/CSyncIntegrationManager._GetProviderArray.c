/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(_QWORD *a1, _QWORD *a2)
{
  void *v2; // r15
  int v5; // esi
  DWORD v6; // eax
  DWORD v7; // ebx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  int v16; // eax
  signed int LastError; // eax
  DWORD v18; // [rsp+50h] [rbp+8h]

  v2 = (void *)a1[22];
  v5 = -2147023436;
  v6 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v18 = v6;
  v7 = v6;
  if ( v2 )
  {
    if ( (v6 & 0xFFFFFF7F) == 0 )
    {
      v8 = a1[9];
      v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)a2,
             v8);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        if ( v8 )
        {
          while ( 1 )
          {
            v10 = 0LL;
            if ( v9 < a1[9] )
            {
              v11 = *(_QWORD *)(a1[8] + 8 * v9);
              if ( v11 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(a1[8] + 8 * v9));
                v10 = v11;
              }
              v12 = a2[1];
              if ( v12 == a2[3]
                && (v16 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                            (__int64)a2,
                            v12 + 1),
                    v14 = v10,
                    v16 < 0)
                || (++a2[1], v13 = (_QWORD *)(*a2 + 8 * (a2[1] - 1LL)), v14 = v10, !v13) )
              {
                if ( v14 )
                {
                  goto LABEL_16;
                }
              }
              else
              {
                *v13 = v10;
                if ( v10 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
                  v14 = v10;
LABEL_16:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                }
              }
            }
            if ( ++v9 >= v8 )
            {
              v7 = v18;
              break;
            }
          }
        }
        if ( !a2[1] )
        {
          v5 = -2147023728;
        }
      }
    }
    if ( (v7 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x180089C40LL);
    }
  }
  return (unsigned int)v5;
}
