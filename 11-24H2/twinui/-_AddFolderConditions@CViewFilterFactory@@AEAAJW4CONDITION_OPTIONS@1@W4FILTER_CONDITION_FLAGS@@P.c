/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802AFE48
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802ADEA4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013640 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B1230 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B1378 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B1418 (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x1802B22EC (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        char a3,
        struct ICondition *a4)
{
  int Instance; // edi
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  struct IObjectCollection *v10; // rbx
  _QWORD *v11; // rax
  char v12; // si
  bool v13; // zf
  char v14; // al
  const PROPERTYKEY *v15; // rsi
  const PROPERTYKEY *v16; // rdx
  tagCONDITION_TYPE v17; // r15d
  const struct _GUID *v18; // r8
  __int64 *v19; // rax
  const struct _GUID *v20; // rdx
  __int64 v21; // rcx
  const struct _GUID *v22; // rdx
  __int64 v23; // rcx
  const struct _GUID *v24; // r9
  const struct _GUID *v25; // r9
  const struct _GUID *v26; // r9
  const struct _GUID *v27; // r9
  const struct _GUID *v29; // [rsp+38h] [rbp-49h]
  const struct _GUID *v30; // [rsp+38h] [rbp-49h]
  struct ICondition *v31; // [rsp+48h] [rbp-39h] BYREF
  void *v32; // [rsp+50h] [rbp-31h] BYREF
  struct IObjectCollection *v33; // [rsp+58h] [rbp-29h] BYREF
  void *v34; // [rsp+60h] [rbp-21h] BYREF
  void *v35; // [rsp+68h] [rbp-19h] BYREF
  struct IObjectCollection *v36; // [rsp+70h] [rbp-11h] BYREF
  struct IObjectCollection *v37; // [rsp+78h] [rbp-9h] BYREF
  struct IObjectCollection *v38; // [rsp+80h] [rbp-1h] BYREF
  struct tagPROPVARIANT v39; // [rsp+88h] [rbp+7h] BYREF
  struct tagPROPVARIANT v40; // [rsp+A0h] [rbp+1Fh] BYREF
  tagCONDITION_TYPE v41; // [rsp+F0h] [rbp+6Fh]

  v41 = (int)a2;
  LODWORD(v33) = 0;
  Instance = 0;
  v37 = 0LL;
  v38 = 0LL;
  if ( (_DWORD)a2 != 1 )
  {
    v31 = a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v31);
    v11 = &v31;
    v12 = 2;
    v10 = (struct IObjectCollection *)a4;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v37);
  if ( Instance >= 0 )
  {
    v31 = 0LL;
    memset(&v39, 0, sizeof(v39));
    v39.vt = 19;
    v39.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &v39,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v29,
                 (void **)&v31);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v37->lpVtbl->AddObject)(
                   v37,
                   v31);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    if ( Instance >= 0 )
    {
      v10 = v38;
      v32 = v38;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
      v11 = &v32;
      v12 = 1;
LABEL_9:
      v35 = v10;
      *v11 = 0LL;
      if ( (v12 & 2) != 0 )
      {
        v12 &= ~2u;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      }
      if ( (v12 & 1) != 0 )
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      v33 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
      v36 = 0LL;
      if ( (a3 & 0x42) != 0 || (v13 = !CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1), v14 = 0, !v13) )
        v14 = 1;
      v15 = &PKEY_Link_TargetSFGAOFlags;
      if ( v14 )
      {
        v31 = 0LL;
        memset(&v40, 0, sizeof(v40));
        v40.vt = 19;
        v40.lVal = 0x400000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v16 = &PKEY_Link_TargetSFGAOFlags;
        v17 = v41;
        if ( v41 != CT_OR_CONDITION )
          v16 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v16,
                     COP_APPLICATION_SPECIFIC,
                     &v40,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v29,
                     (void **)&v31);
        if ( Instance >= 0 )
        {
          v32 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          Instance = CViewFilterFactory::_CreateNotCondition(a1, v31, v18, &v32);
          if ( Instance >= 0 )
          {
            v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v36);
            Instance = CEnumerableObjectCollection::CreateInstance(v21, v20, (void **)v19);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v36->lpVtbl->AddObject)(v36, v32);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
                Instance = CEnumerableObjectCollection::CreateInstance(v23, v22, (void **)&v33);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
      else
      {
        v17 = v41;
      }
      v34 = 0LL;
      memset(&v39, 0, sizeof(v39));
      v39.vt = 19;
      v39.lVal = 805306368;
      if ( Instance >= 0 )
      {
        if ( v17 != CT_OR_CONDITION )
          v15 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v15,
                     COP_APPLICATION_SPECIFIC,
                     &v39,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v29,
                     &v34);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v33->lpVtbl->AddObject)(v33, v34);
          if ( Instance >= 0 )
          {
            v31 = 0LL;
            v39.lVal = 545259520;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         a1,
                         v15,
                         COP_APPLICATION_SPECIFIC,
                         &v39,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszDefault,
                         v30,
                         (void **)&v31);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v33->lpVtbl->AddObject)(
                           v33,
                           v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            if ( Instance >= 0 && v36 )
            {
              v32 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v33, v24, &v32);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v36->lpVtbl->AddObject)(
                             v36,
                             v32);
                if ( Instance >= 0 )
                {
                  v31 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v36, v25, (void **)&v31);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct ICondition *))v10->lpVtbl->AddObject)(
                                 v10,
                                 v31);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      if ( Instance >= 0 && v17 == CT_OR_CONDITION )
      {
        v34 = 0LL;
        Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_OR_CONDITION, v38, v26, &v34);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v37->lpVtbl->AddObject)(v37, v34);
          if ( Instance >= 0 )
          {
            v35 = 0LL;
            Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v37, v27, &v35);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct ICondition *, void *))a4->lpVtbl->Load)(a4, v35);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  return (unsigned int)Instance;
}
