/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180233C84
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18022D8B4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180096748 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1801D33D4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022B190 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18022C750 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18022D9AC (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18022DA50 (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180232180 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1802336C4 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180233978 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180235364 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::_Initialize(CExtensionList *this, char *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // r15
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, __int64 *); // rdi
  unsigned __int64 v9; // rsi
  HSTRING v10; // r14
  __int64 v11; // rax
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, void **); // rdi
  unsigned __int64 v14; // r8
  int v15; // eax
  __int64 *v16; // rcx
  int v17; // ebx
  const unsigned __int16 *v18; // rcx
  struct _GUID *v19; // r8
  unsigned __int64 i; // rdi
  struct _GUID *v21; // r8
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  __int64 *v24; // rcx
  __int64 *v25; // rdi
  _BYTE v27[8]; // [rsp+30h] [rbp-49h] BYREF
  void *v28; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v29; // [rsp+40h] [rbp-39h] BYREF
  struct IExtensionStateManager *v30; // [rsp+48h] [rbp-31h] BYREF
  __int64 v31; // [rsp+50h] [rbp-29h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v33; // [rsp+60h] [rbp-19h] BYREF
  __int64 v34; // [rsp+68h] [rbp-11h]
  __int64 v35; // [rsp+70h] [rbp-9h]
  __int64 v36; // [rsp+78h] [rbp-1h]
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF

  v3 = (_QWORD *)((char *)this + 32);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v6 = CExtensionList::_GetLastExtensionCatalogWriteTime(this, (struct _FILETIME *)this + 12);
    if ( v6 >= 0 )
    {
      v6 = _GetRegKeyLastWriteTime(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *((_QWORD *)this + 9),
             1,
             (PFILETIME)this + 13);
      if ( v6 >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime(this);
        v31 = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
               (__int64)string,
               &v31);
        if ( v6 >= 0 )
        {
          v7 = v31;
          v29 = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v31 + 48LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&v33,
            (const WCHAR *)a2);
          v6 = v8(v7, v33, (__int64 *)&v29);
          if ( v6 >= 0 )
          {
            v9 = 0LL;
            v10 = 0LL;
            v27[0] = 0;
            v33 = 0LL;
            v11 = *v29;
            v34 = 0LL;
            v35 = 0LL;
            v36 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(v11 + 56))(v29, v27) >= 0 )
            {
              do
              {
                if ( !v27[0] )
                  break;
                v12 = (__int64)v29;
                v28 = 0LL;
                v13 = *(int (__fastcall **)(__int64, void **))(*v29 + 48);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
                if ( v13(v12, &v28) >= 0 )
                {
                  if ( v9 != v36
                    || (v15 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &v33,
                                v9 + 1,
                                v14),
                        v9 = v34,
                        v10 = v33,
                        v15 >= 0) )
                  {
                    v34 = ++v9;
                    v16 = (__int64 *)(v10 + 2 * v9 - 2);
                    if ( v16 )
                    {
                      *v16 = (__int64)v28;
                      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v16);
                    }
                  }
                }
                v17 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(*v29 + 64))(v29, v27);
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v28);
              }
              while ( v17 >= 0 );
            }
            v30 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&v33,
              (const WCHAR *)a2);
            v6 = CExtensionStateManager::CreateInstance(v18, v33, v19, &v30);
            if ( v6 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v6 = CExtensionStateLock::TryLock(&MutexW);
              if ( v6 >= 0 )
              {
                for ( i = 0LL; i < v9; ++i )
                {
                  v28 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *((struct Windows::Foundation::IExtensionRegistration **)v10 + i),
                              v30,
                              v21,
                              &v28) >= 0 )
                  {
                    v23 = v3[1];
                    if ( v23 != v3[3]
                      || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                v3,
                                v23 + 1,
                                v22) >= 0 )
                    {
                      v24 = (__int64 *)(*v3 + 8 * v3[1]++);
                      if ( v24 )
                      {
                        *v24 = (__int64)v28;
                        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v24);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
            if ( v10 )
            {
              if ( v9 )
              {
                v25 = (__int64 *)v10;
                do
                {
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v25++);
                  --v9;
                }
                while ( v9 );
              }
              CoTaskMemFree(v10);
            }
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v29);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
      }
    }
  }
  return (unsigned int)v6;
}
