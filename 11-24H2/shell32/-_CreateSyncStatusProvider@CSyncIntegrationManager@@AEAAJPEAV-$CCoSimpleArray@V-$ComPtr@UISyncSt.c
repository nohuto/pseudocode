/*
 * XREFs of ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x1800B1540
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800B0CA4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800B0F00 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x18058BE1C (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIntegrationManager::_CreateSyncStatusProvider(
        __int64 a1,
        _QWORD *a2,
        const GUID *a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  const struct _GUID *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  void **v12; // rdx
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (unsigned int)(StringFromGUID2(a3, sz, 39) - 1) <= 0x26 )
  {
    phkResult = 0LL;
    v7 = StringCchPrintfW(
           SubKey,
           260LL,
           L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           sz);
    if ( v7 >= 0 )
    {
      v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
        v7 = CSyncStatusProviderInfo_CreateInstance(a3, phkResult, a4, v9, &v14);
        if ( v7 >= 0 )
        {
          v7 = 0;
          v10 = a2[1];
          if ( v10 != a2[3]
            || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (__int64)a2,
                       v10 + 1),
                v7 >= 0) )
          {
            v11 = a2[1];
            a2[1] = v11 + 1;
            v12 = (void **)(*a2 + 8 * v11);
            if ( v12 )
            {
              *v12 = v14;
              if ( v14 )
                (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
      }
    }
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&phkResult);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)v7;
}
