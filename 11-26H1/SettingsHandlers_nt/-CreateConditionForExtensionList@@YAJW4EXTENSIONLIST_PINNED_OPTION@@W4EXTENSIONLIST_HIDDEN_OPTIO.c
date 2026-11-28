/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18022D3D4
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024B764 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180123360 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801234AC (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18022C94C (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x180232394 (-_AddConditionToArray@@YAJAEAV-$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateConditionForExtensionList(
        int a1,
        __int64 a2,
        int a3,
        const struct _tagpropertykey *a4,
        __int64 a5,
        unsigned int a6,
        void **a7)
{
  int Instance; // ebx
  struct ICondition **v11; // rsi
  unsigned __int64 v12; // rdi
  const unsigned __int16 *v13; // r9
  int v14; // eax
  void *v15; // r9
  const unsigned __int16 *v16; // r9
  int v17; // eax
  unsigned int v18; // r14d
  const unsigned __int16 *v19; // r9
  unsigned __int64 v20; // r15
  _QWORD **v21; // r14
  unsigned int v22; // r12d
  unsigned __int64 v23; // rax
  struct ICondition *v24; // rcx
  int v25; // eax
  unsigned int v26; // r14d
  unsigned __int64 v27; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-91h]
  struct IRichChunk *v30; // [rsp+30h] [rbp-89h]
  struct IRichChunk *v31; // [rsp+38h] [rbp-81h]
  struct IRichChunk *v32; // [rsp+40h] [rbp-79h]
  const struct _GUID *v33; // [rsp+50h] [rbp-69h]
  struct _GUID v34; // [rsp+68h] [rbp-51h] BYREF
  struct tagPROPVARIANT v35; // [rsp+78h] [rbp-41h] BYREF
  struct ICondition **v36; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v37; // [rsp+98h] [rbp-21h]
  __int64 v38; // [rsp+A0h] [rbp-19h]
  __int64 v39; // [rsp+A8h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v41[2]; // [rsp+B8h] [rbp-1h]
  void *v42; // [rsp+C0h] [rbp+7h]
  void *v43; // [rsp+C8h] [rbp+Fh]

  *(_QWORD *)&v34.Data1 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v34);
  if ( Instance >= 0 )
  {
    v36 = 0LL;
    v11 = 0LL;
    v37 = 0LL;
    v12 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    if ( !a1 )
      goto LABEL_47;
    *(_QWORD *)v34.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
    v35.vt = 11;
    if ( a1 == 1 )
      v35.iVal = -1;
    else
      v35.iVal = 0;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Pinned,
                 1u,
                 &v35,
                 v13,
                 (const unsigned __int16 *)ppv,
                 v30,
                 v31,
                 v32,
                 *(struct IConditionFactory2 **)&v34.Data1,
                 v33,
                 (void **)v34.Data4);
    if ( Instance >= 0 )
    {
      v14 = _AddConditionToArray(&v36, *(_QWORD *)v34.Data4);
      v12 = v37;
      Instance = v14;
      v11 = v36;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
    v15 = 0LL;
    if ( Instance >= 0 )
    {
LABEL_47:
      if ( a3 != 1 )
        goto LABEL_15;
      *(_QWORD *)v34.Data4 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
      v35.vt = 5;
      v35.hVal.QuadPart = 0LL;
      Instance = SHCreateLeafConditionEx(
                   &PKEY_AppContract_Relevance,
                   4u,
                   &v35,
                   v16,
                   (const unsigned __int16 *)ppv,
                   v30,
                   v31,
                   v32,
                   *(struct IConditionFactory2 **)&v34.Data1,
                   v33,
                   (void **)v34.Data4);
      if ( Instance >= 0 )
      {
        v17 = _AddConditionToArray(&v36, *(_QWORD *)v34.Data4);
        v12 = v37;
        Instance = v17;
        v11 = v36;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
      v15 = 0LL;
      if ( Instance >= 0 )
      {
LABEL_15:
        if ( (unsigned int)operator==((__int64)a4, (__int64)&PKEY_Null) || !a5 || !a6 )
          goto LABEL_30;
        pv = v15;
        v18 = (unsigned int)v15;
        *(_QWORD *)v41 = v15;
        v42 = v15;
        v43 = v15;
        while ( v18 < a6 )
        {
          *(_QWORD *)v34.Data4 = v15;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
          v35.vt = 31;
          v35.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v18);
          Instance = SHCreateLeafConditionEx(
                       a4,
                       1u,
                       &v35,
                       v19,
                       (const unsigned __int16 *)ppv,
                       v30,
                       v31,
                       v32,
                       *(struct IConditionFactory2 **)&v34.Data1,
                       v33,
                       (void **)v34.Data4);
          if ( Instance >= 0 )
            Instance = _AddConditionToArray(&pv, *(_QWORD *)v34.Data4);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
          v15 = 0LL;
          ++v18;
          if ( Instance < 0 )
          {
            v20 = *(_QWORD *)v41;
LABEL_22:
            v21 = (_QWORD **)pv;
            goto LABEL_23;
          }
        }
        v20 = *(_QWORD *)v41;
        if ( !*(_QWORD *)v41 )
          goto LABEL_22;
        *(_QWORD *)v34.Data4 = v15;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
        v21 = (_QWORD **)pv;
        Instance = SHCombineMultipleConditionsEx(
                     1LL,
                     (struct ICondition **)pv,
                     v20,
                     *(struct IConditionFactory2 **)&v34.Data1,
                     (struct IObjectArray *)ppv,
                     (void **)v34.Data4);
        if ( Instance >= 0 )
        {
          v25 = _AddConditionToArray(&v36, *(_QWORD *)v34.Data4);
          v12 = v37;
          Instance = v25;
          v11 = v36;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v34.Data4);
        v15 = 0LL;
LABEL_23:
        v22 = (unsigned int)v15;
        if ( v20 )
        {
          v23 = (unsigned __int64)v15;
          do
          {
            (*(void (__fastcall **)(_QWORD *))(*v21[v23] + 16LL))(v21[v23]);
            v23 = ++v22;
          }
          while ( v22 < v20 );
          v15 = 0LL;
        }
        if ( v21 )
        {
          CoTaskMemFree(v21);
          v15 = 0LL;
        }
        if ( Instance >= 0 )
        {
LABEL_30:
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v24 = *v11;
              *a7 = *v11;
              ((void (__fastcall *)(struct ICondition *))v24->lpVtbl->AddRef)(v24);
            }
            else
            {
              Instance = SHCombineMultipleConditionsEx(
                           0LL,
                           v11,
                           v12,
                           *(struct IConditionFactory2 **)&v34.Data1,
                           (struct IObjectArray *)ppv,
                           a7);
            }
            v15 = 0LL;
          }
        }
      }
    }
    v26 = (unsigned int)v15;
    if ( v12 )
    {
      v27 = (unsigned __int64)v15;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v11[v27]->lpVtbl->Release)(v11[v27]);
        v27 = ++v26;
      }
      while ( v26 < v12 );
    }
    if ( v11 )
      CoTaskMemFree(v11);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
  return (unsigned int)Instance;
}
