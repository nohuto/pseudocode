/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ
 * Callees:
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0jq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIntegrationManager::_LoadProvidersFromRegistry(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  signed __int32 Value; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  LSTATUS v8; // eax
  bool v9; // zf
  int v10; // edi
  __int64 v11; // rcx
  LPVOID v12; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      (__int64)this,
      &Shell32_SyncIntegration_Manager_LoadProviders,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  }
  v4 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 14, Value, Value) )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v4 = v6;
    if ( v6 > 0 )
    {
      v4 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v4 >= 0 )
    {
      memset(v17, 0, sizeof(v17));
      v7 = 0;
      do
      {
        cchName = 260;
        v8 = RegEnumKeyExW(hKey, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v4 = v8;
        if ( v8 > 0 )
        {
          v4 = (unsigned __int16)v8 | 0x80070000;
        }
        v9 = v4 == 0;
        if ( v4 >= 0 )
        {
          pclsid = 0LL;
          v10 = CLSIDFromString(Name, &pclsid);
          if ( v10 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
            v10 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
            if ( v10 < 0
              || (v10 = CSyncIntegrationManager::_CreateSyncStatusProvider(
                          v11,
                          v17,
                          &pclsid,
                          (struct ISyncStatusProvider *)ppv),
                  v10 < 0) )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
              {
                McTemplateU0jq_EventWriteTransfer(
                  v11,
                  &Shell32_SyncIntegration_SyncStatusProvider_InitializeFail,
                  (__int64)&pclsid,
                  v10);
              }
            }
            v12 = ppv;
            if ( ppv )
            {
              ppv = 0LL;
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          ++v7;
          v4 = 0;
          if ( v10 >= 0 )
          {
            v4 = v10;
          }
          v9 = v4 == 0;
        }
      }
      while ( v9 );
      if ( v4 == -2147024637 )
      {
        v4 = CSyncIntegrationManager::_CommitProviderList(this, v17);
        if ( v4 >= 0 && !v7 )
        {
          v4 = -2147024637;
        }
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)v17);
    }
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
  }
  return (unsigned int)v4;
}
