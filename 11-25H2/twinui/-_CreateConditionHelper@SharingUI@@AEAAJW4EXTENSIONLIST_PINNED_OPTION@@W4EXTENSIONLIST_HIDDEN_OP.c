/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18030BACC
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18030C030 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18030C1FC (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18030C3A0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18009A190 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FDA54 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(__int64 a1, int a2, __int64 a3, int a4, void **a5)
{
  __int64 v6; // r12
  int Instance; // edi
  unsigned __int64 v10; // rbx
  struct ICondition **v11; // rsi
  void *v12; // r8
  struct ICondition *v13; // r15
  int v14; // eax
  struct ICondition **v15; // rcx
  void *v16; // r8
  struct ICondition *v17; // r14
  int v18; // eax
  struct ICondition **v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rax
  struct IObjectArray *ppv; // [rsp+20h] [rbp-60h]
  struct ICondition *v24; // [rsp+40h] [rbp-40h] BYREF
  struct ICondition *v25; // [rsp+48h] [rbp-38h] BYREF
  struct IConditionFactory2 *v26; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition **v27; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]

  v6 = 0LL;
  v26 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v26);
  if ( Instance < 0 || !*(_QWORD *)(a1 + 448) )
    goto LABEL_26;
  v10 = 0LL;
  v27 = 0LL;
  v25 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  Instance = CreateConditionForExtensionList(
               a2,
               1,
               a4,
               (__int64)&PKEY_DataObjectFormat,
               *(_QWORD *)(a1 + 440),
               *(_DWORD *)(a1 + 448),
               (void **)&v25);
  if ( Instance >= 0 )
  {
    v13 = v25;
    if ( !v25 )
    {
LABEL_9:
      if ( !*(_QWORD *)(a1 + 480) )
        goto LABEL_19;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Instance = CreateConditionForExtensionList(
                   a2,
                   1,
                   a4,
                   (__int64)&PKEY_AppContract_SupportedFileTypes,
                   *(_QWORD *)(a1 + 472),
                   *(_DWORD *)(a1 + 480),
                   (void **)&v24);
      if ( Instance >= 0 )
      {
        v17 = v24;
        if ( v24 )
        {
          Instance = 0;
          if ( v10 != v6
            || (v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v27,
                        v10 + 1,
                        v16),
                v10 = v28,
                Instance = v18,
                v11 = v27,
                v18 >= 0) )
          {
            v19 = &v11[v10++];
            if ( v19 )
              *v19 = v17;
          }
          if ( Instance >= 0 )
            v24 = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( Instance >= 0 )
      {
LABEL_19:
        if ( v10 )
          Instance = SHCombineMultipleConditionsEx(1LL, v11, v10, v26, ppv, a5);
      }
      goto LABEL_21;
    }
    v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)&v27,
            1uLL,
            v12);
    v11 = v27;
    Instance = v14;
    v10 = v28;
    if ( v14 >= 0 )
    {
      v10 = v28 + 1;
      v28 = v10;
      v15 = &v27[v10 - 1];
      if ( v15 )
        *v15 = v13;
      v25 = 0LL;
      v6 = v30;
      goto LABEL_9;
    }
  }
LABEL_21:
  v20 = 0;
  if ( v10 )
  {
    v21 = 0LL;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v11[v21]->lpVtbl->Release)(v11[v21]);
      v21 = ++v20;
    }
    while ( v20 < v10 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}
