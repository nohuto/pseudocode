/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18009A180
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B1620 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1802BFCD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18030CCCC (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7C7C (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1800BA1BC (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FEBC4 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void **a7)
{
  __int64 v8; // r13
  HRESULT Instance; // ebx
  struct ICondition **v12; // r14
  unsigned __int64 v13; // rsi
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rax
  struct ICondition **v18; // r15
  unsigned __int64 v19; // rdi
  unsigned int v20; // r12d
  void *v21; // r8
  struct ICondition *v22; // r13
  int v23; // eax
  struct ICondition **v24; // rax
  HRESULT v25; // eax
  unsigned int v26; // r12d
  __int64 v27; // rax
  struct ICondition *v28; // rcx
  unsigned int v29; // edi
  __int64 v30; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-A1h]
  struct IRichChunk *v33; // [rsp+30h] [rbp-99h]
  struct IRichChunk *v34; // [rsp+38h] [rbp-91h]
  struct IRichChunk *v35; // [rsp+40h] [rbp-89h]
  const struct _GUID *v36; // [rsp+50h] [rbp-79h]
  void *v37; // [rsp+78h] [rbp-51h] BYREF
  struct IConditionFactory2 *v38; // [rsp+80h] [rbp-49h] BYREF
  struct tagPROPVARIANT v39; // [rsp+88h] [rbp-41h] BYREF
  struct ICondition **v40; // [rsp+A0h] [rbp-29h] BYREF
  unsigned __int64 v41; // [rsp+A8h] [rbp-21h]
  __int64 v42; // [rsp+B0h] [rbp-19h]
  __int64 v43; // [rsp+B8h] [rbp-11h]
  struct ICondition **v44; // [rsp+C0h] [rbp-9h] BYREF
  unsigned __int64 v45; // [rsp+C8h] [rbp-1h]
  __int64 v46; // [rsp+D0h] [rbp+7h]
  __int64 v47; // [rsp+D8h] [rbp+Fh]

  v8 = a4;
  v38 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v38);
  if ( Instance < 0 )
    goto LABEL_54;
  v40 = 0LL;
  v12 = 0LL;
  v41 = 0LL;
  v13 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( a1 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v39.vt = 11;
    if ( a1 == 1 )
      v39.iVal = -1;
    else
      v39.iVal = 0;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Pinned,
                 COP_EQUAL,
                 &v39,
                 0LL,
                 (const unsigned __int16 *)&pszDefault,
                 v33,
                 v34,
                 v35,
                 v38,
                 v36,
                 &v37);
    if ( Instance >= 0 )
    {
      v14 = _AddConditionToArray(&v40, v37);
      v13 = v41;
      Instance = v14;
      v12 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    if ( Instance < 0 )
      goto LABEL_49;
  }
  if ( a2 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v39.vt = 11;
    v39.iVal = 0;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Hidden,
                 COP_EQUAL,
                 &v39,
                 0LL,
                 (const unsigned __int16 *)&pszDefault,
                 v33,
                 v34,
                 v35,
                 v38,
                 v36,
                 &v37);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v40, v37);
      v13 = v41;
      Instance = v15;
      v12 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    if ( Instance < 0 )
      goto LABEL_49;
  }
  if ( a3 == 1 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v39.vt = 5;
    v39.hVal.QuadPart = 0LL;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Relevance,
                 COP_GREATERTHAN,
                 &v39,
                 0LL,
                 (const unsigned __int16 *)&pszDefault,
                 v33,
                 v34,
                 v35,
                 v38,
                 v36,
                 &v37);
    if ( Instance >= 0 )
    {
      v16 = _AddConditionToArray(&v40, v37);
      v13 = v41;
      Instance = v16;
      v12 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    if ( Instance < 0 )
      goto LABEL_49;
  }
  if ( !*(_DWORD *)(v8 + 16) )
  {
    v17 = *(_QWORD *)v8 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v17 = *(_QWORD *)(v8 + 8) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v17 )
      goto LABEL_45;
  }
  if ( !a5 || !a6 )
    goto LABEL_45;
  v18 = 0LL;
  v44 = 0LL;
  v19 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v20 = 0;
  v47 = 0LL;
  while ( v20 < a6 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v39.vt = 31;
    ppv = 0LL;
    v39.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v20);
    Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int64, __int64, struct tagPROPVARIANT *))v38->lpVtbl->CreateLeaf)(
                 v38,
                 v8,
                 1LL,
                 &v39);
    if ( Instance >= 0 )
    {
      Instance = 0;
      v22 = (struct ICondition *)v37;
      if ( v19 == v47
        && (v23 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)&v44,
                    v19 + 1,
                    v21),
            v19 = v45,
            Instance = v23,
            v18 = v44,
            v23 < 0) )
      {
LABEL_30:
        if ( Instance >= 0 )
          goto LABEL_31;
      }
      else
      {
        v45 = ++v19;
        v24 = &v18[v19 - 1];
        if ( v24 )
        {
          *v24 = v22;
          goto LABEL_30;
        }
LABEL_31:
        ((void (__fastcall *)(struct ICondition *))v22->lpVtbl->AddRef)(v22);
      }
      v8 = a4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    ++v20;
    if ( Instance < 0 )
      goto LABEL_39;
  }
  if ( v19 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Instance = SHCombineMultipleConditionsEx(CT_OR_CONDITION, v18, v19, v38, (const struct _GUID *)ppv, &v37);
    if ( Instance >= 0 )
    {
      v25 = _AddConditionToArray(&v40, v37);
      v13 = v41;
      Instance = v25;
      v12 = v40;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  }
LABEL_39:
  v26 = 0;
  if ( v19 )
  {
    v27 = 0LL;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v18[v27]->lpVtbl->Release)(v18[v27]);
      v27 = ++v26;
    }
    while ( v26 < v19 );
  }
  if ( v18 )
    CoTaskMemFree(v18);
  if ( Instance >= 0 )
  {
LABEL_45:
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v28 = *v12;
        *a7 = *v12;
        ((void (__fastcall *)(struct ICondition *))v28->lpVtbl->AddRef)(v28);
      }
      else
      {
        Instance = SHCombineMultipleConditionsEx(CT_AND_CONDITION, v12, v13, v38, (const struct _GUID *)ppv, a7);
      }
    }
  }
LABEL_49:
  v29 = 0;
  if ( v13 )
  {
    v30 = 0LL;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v12[v30]->lpVtbl->Release)(v12[v30]);
      v30 = ++v29;
    }
    while ( v29 < v13 );
  }
  if ( v12 )
    CoTaskMemFree(v12);
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  return (unsigned int)Instance;
}
