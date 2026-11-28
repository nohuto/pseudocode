/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1802F0CEC
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F06F0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7C7C (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FEBC4 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  __int64 v6; // rax
  struct ICondition **v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 (__fastcall *v9)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **); // rax
  unsigned int v10; // r14d
  __int64 v11; // rbx
  void *v12; // r8
  struct ICondition *v13; // r12
  int v14; // eax
  struct ICondition **v15; // rax
  __int64 (__fastcall *v16)(struct IDataTransferBroker *, void **); // rax
  unsigned int v17; // r14d
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct IDataTransferBroker *, _QWORD, LARGE_INTEGER *); // rbx
  void *v20; // r8
  struct ICondition *v21; // r12
  int v22; // eax
  struct ICondition **v23; // rax
  unsigned int v24; // r14d
  __int64 v25; // rax
  struct IObjectArray *ppv; // [rsp+20h] [rbp-79h]
  struct IRichChunk *v28; // [rsp+28h] [rbp-71h]
  struct IRichChunk *v29; // [rsp+30h] [rbp-69h]
  struct IRichChunk *v30; // [rsp+38h] [rbp-61h]
  const struct _GUID *v31; // [rsp+48h] [rbp-51h]
  void *v32; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER v33; // [rsp+68h] [rbp-31h] BYREF
  __int64 v34; // [rsp+70h] [rbp-29h]
  __int64 v35; // [rsp+78h] [rbp-21h]
  struct tagPROPVARIANT v36; // [rsp+80h] [rbp-19h] BYREF
  struct ICondition **v37; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp+7h]
  __int64 v39; // [rsp+A8h] [rbp+Fh]
  __int64 v40; // [rsp+B0h] [rbp+17h]
  CDataTransferBrokerCallbacks *v41; // [rsp+100h] [rbp+67h] BYREF
  void *v42; // [rsp+110h] [rbp+77h] BYREF
  struct IConditionFactory2 *v43; // [rsp+118h] [rbp+7Fh] BYREF

  v41 = this;
  *a3 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v43);
  if ( Instance >= 0 )
  {
    v6 = *(_QWORD *)a2;
    v37 = 0LL;
    v7 = 0LL;
    v38 = 0LL;
    v8 = 0LL;
    v39 = 0LL;
    v9 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **))(v6 + 72);
    v40 = 0LL;
    LODWORD(v41) = 0;
    Instance = v9(a2, &v41);
    v10 = 0;
    if ( Instance >= 0 )
    {
      while ( 1 )
      {
        v11 = *(_QWORD *)a2;
        if ( v10 >= (unsigned int)v41 )
          break;
        v33.QuadPart = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, LARGE_INTEGER *))(v11 + 80))(
                     a2,
                     v10,
                     &v33);
        if ( Instance >= 0 )
        {
          v42 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          v36.vt = 31;
          v36.hVal = v33;
          Instance = SHCreateLeafConditionEx(
                       &PKEY_DataObjectFormat,
                       1u,
                       &v36,
                       0LL,
                       (const unsigned __int16 *)&pszDefault,
                       v28,
                       v29,
                       v30,
                       v43,
                       v31,
                       &v42);
          if ( Instance >= 0 )
          {
            v13 = (struct ICondition *)v42;
            Instance = 0;
            if ( v8 != v40
              || (v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)&v37,
                          v8 + 1,
                          v12),
                  v8 = v38,
                  Instance = v14,
                  v7 = v37,
                  v14 >= 0) )
            {
              v38 = ++v8;
              v15 = &v7[v8 - 1];
              if ( v15 )
                *v15 = v13;
            }
            if ( Instance >= 0 )
              v42 = 0LL;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        ++v10;
        if ( Instance < 0 )
          goto LABEL_31;
      }
      v16 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, void **))(v11 + 88);
      LODWORD(v42) = 0;
      Instance = v16(a2, &v42);
      v17 = 0;
      if ( Instance >= 0 )
      {
        while ( v17 < (unsigned int)v42 )
        {
          v18 = *(_QWORD *)a2;
          v33.QuadPart = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          v19 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, LARGE_INTEGER *))(v18 + 96);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          Instance = v19(a2, v17, &v33);
          if ( Instance >= 0 )
          {
            v32 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            v36.vt = 31;
            v36.hVal = v33;
            Instance = SHCreateLeafConditionEx(
                         &PKEY_AppContract_SupportedFileTypes,
                         1u,
                         &v36,
                         0LL,
                         (const unsigned __int16 *)&pszDefault,
                         v28,
                         v29,
                         v30,
                         v43,
                         v31,
                         &v32);
            if ( Instance >= 0 )
            {
              v21 = (struct ICondition *)v32;
              Instance = 0;
              if ( v8 != v40
                || (v22 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)&v37,
                            v8 + 1,
                            v20),
                    v8 = v38,
                    Instance = v22,
                    v7 = v37,
                    v22 >= 0) )
              {
                v38 = ++v8;
                v23 = &v7[v8 - 1];
                if ( v23 )
                  *v23 = v21;
              }
              if ( Instance >= 0 )
                v32 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          ++v17;
          if ( Instance < 0 )
            goto LABEL_31;
        }
        if ( v8 )
          Instance = SHCombineMultipleConditionsEx(1LL, v7, v8, v43, ppv, (void **)a3);
        else
          Instance = -2144927168;
      }
    }
LABEL_31:
    v24 = 0;
    if ( v8 )
    {
      v25 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v7[v25]->lpVtbl->Release)(v7[v25]);
        v25 = ++v24;
      }
      while ( v24 < v8 );
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  return (unsigned int)Instance;
}
