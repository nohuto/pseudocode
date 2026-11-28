/*
 * XREFs of ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1802AF91C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1802ACF04 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x1802AFE38 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B0290 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1802B03D8 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x1802B134C (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CViewFilterFactory::_AddItemConditions(
        CViewFilterFactory *a1,
        const struct _GUID *a2,
        __int16 a3,
        __int64 a4)
{
  unsigned int v6; // esi
  int Instance; // ebx
  const struct _GUID *v9; // r9
  const PROPERTYKEY *v10; // rdx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  const struct _GUID *v13; // r9
  const struct _GUID *v15; // [rsp+30h] [rbp-50h]
  const struct _GUID *v16; // [rsp+30h] [rbp-50h]
  struct IObjectCollection *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectCollection *v18; // [rsp+48h] [rbp-38h] BYREF
  void *v19; // [rsp+50h] [rbp-30h] BYREF
  void *v20; // [rsp+58h] [rbp-28h] BYREF
  void *v21; // [rsp+60h] [rbp-20h] BYREF
  struct tagPROPVARIANT v22; // [rsp+68h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  v17 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    if ( v6 != 1 )
      goto LABEL_32;
    v18 = 0LL;
    memset(&v22, 0, sizeof(v22));
    v22.vt = 19;
    v22.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 a1,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &v22,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v15,
                 (void **)&v18);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v17->lpVtbl->AddObject)(
                   v17,
                   v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( Instance >= 0 )
    {
LABEL_32:
      if ( !CViewFilterFactory::_ShouldGenerateFilterLeafConditions(a1)
        || (Instance = CViewFilterFactory::_AttachFilterLeafConditions(a1, v6, v17), Instance >= 0) )
      {
        if ( (a3 & 0x400) != 0 )
          goto LABEL_14;
        memset(&v22, 0, sizeof(v22));
        v22.vt = 19;
        v22.lVal = 0x400000;
        v18 = 0LL;
        v10 = &PKEY_Link_TargetSFGAOFlags;
        if ( v6 != 1 )
          v10 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     a1,
                     v10,
                     COP_APPLICATION_SPECIFIC,
                     &v22,
                     L"System.StructuredQueryType.AnyBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v15,
                     (void **)&v18);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v17->lpVtbl->AddObject)(
                       v17,
                       v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( Instance >= 0 )
        {
LABEL_14:
          v18 = 0LL;
          Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v17, v9, (void **)&v18);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a4 + 40LL))(a4, v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          if ( Instance >= 0 && v6 == 1 )
          {
            v18 = 0LL;
            Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v18);
            if ( Instance >= 0 )
            {
              v21 = 0LL;
              memset(&v22, 0, sizeof(v22));
              v22.vt = 19;
              v22.lVal = 0x10000;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           a1,
                           &PKEY_SFGAOFlags,
                           COP_APPLICATION_SPECIFIC,
                           &v22,
                           L"System.StructuredQueryType.AllBitsSet",
                           (const unsigned __int16 *)&pszDefault,
                           v15,
                           &v21);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(
                             v18,
                             v21);
                if ( Instance >= 0 )
                {
                  v22.lVal = 0x8000000;
                  v20 = 0LL;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               a1,
                               &PKEY_Link_TargetSFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &v22,
                               L"System.StructuredQueryType.AllBitsSet",
                               (const unsigned __int16 *)&pszDefault,
                               v16,
                               &v20);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v18->lpVtbl->AddObject)(
                                 v18,
                                 v20);
                    if ( Instance >= 0 )
                    {
                      v19 = 0LL;
                      Instance = CViewFilterFactory::_CreateAndOrCondition(a1, CT_AND_CONDITION, v18, v13, &v19);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a4 + 40LL))(a4, v19);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)Instance;
}
