/*
 * XREFs of ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned __int64 v14; // r8
  int v15; // eax
  void *v16; // r9
  const unsigned __int16 *v17; // r9
  unsigned __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // r14d
  const unsigned __int16 *v21; // r9
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r15
  _QWORD **v24; // r14
  unsigned int v25; // r12d
  unsigned __int64 v26; // rax
  struct ICondition *v27; // rcx
  unsigned __int64 v28; // r8
  int v29; // eax
  unsigned int v30; // r14d
  unsigned __int64 v31; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-91h]
  struct IRichChunk *v34; // [rsp+30h] [rbp-89h]
  struct IRichChunk *v35; // [rsp+38h] [rbp-81h]
  struct IRichChunk *v36; // [rsp+40h] [rbp-79h]
  const struct _GUID *v37; // [rsp+50h] [rbp-69h]
  struct _GUID v38; // [rsp+68h] [rbp-51h] BYREF
  struct tagPROPVARIANT v39; // [rsp+78h] [rbp-41h] BYREF
  struct ICondition **v40; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v41; // [rsp+98h] [rbp-21h]
  __int64 v42; // [rsp+A0h] [rbp-19h]
  __int64 v43; // [rsp+A8h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v45[2]; // [rsp+B8h] [rbp-1h]
  void *v46; // [rsp+C0h] [rbp+7h]
  void *v47; // [rsp+C8h] [rbp+Fh]

  *(_QWORD *)&v38.Data1 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v38);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v38);
  if ( Instance >= 0 )
  {
    v40 = 0LL;
    v11 = 0LL;
    v41 = 0LL;
    v12 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    if ( !a1 )
    {
      goto LABEL_47;
    }
    *(_QWORD *)v38.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
    v39.vt = 11;
    if ( a1 == 1 )
    {
      v39.iVal = -1;
    }
    else
    {
      v39.iVal = 0;
    }
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Pinned,
                 1u,
                 &v39,
                 v13,
                 (const unsigned __int16 *)ppv,
                 v34,
                 v35,
                 v36,
                 *(struct IConditionFactory2 **)&v38.Data1,
                 v37,
                 (void **)v38.Data4);
    if ( Instance >= 0 )
    {
      v15 = _AddConditionToArray(&v40, *(__int64 *)v38.Data4, v14);
      v12 = v41;
      Instance = v15;
      v11 = v40;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
    v16 = 0LL;
    if ( Instance >= 0 )
    {
LABEL_47:
      if ( a3 != 1 )
      {
        goto LABEL_15;
      }
      *(_QWORD *)v38.Data4 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
      v39.vt = 5;
      v39.hVal.QuadPart = 0LL;
      Instance = SHCreateLeafConditionEx(
                   &PKEY_AppContract_Relevance,
                   4u,
                   &v39,
                   v17,
                   (const unsigned __int16 *)ppv,
                   v34,
                   v35,
                   v36,
                   *(struct IConditionFactory2 **)&v38.Data1,
                   v37,
                   (void **)v38.Data4);
      if ( Instance >= 0 )
      {
        v19 = _AddConditionToArray(&v40, *(__int64 *)v38.Data4, v18);
        v12 = v41;
        Instance = v19;
        v11 = v40;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
      v16 = 0LL;
      if ( Instance >= 0 )
      {
LABEL_15:
        if ( (unsigned int)operator==((__int64)a4, (__int64)&PKEY_Null) || !a5 || !a6 )
        {
          goto LABEL_30;
        }
        pv = v16;
        v20 = (unsigned int)v16;
        *(_QWORD *)v45 = v16;
        v46 = v16;
        v47 = v16;
        while ( v20 < a6 )
        {
          *(_QWORD *)v38.Data4 = v16;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
          v39.vt = 31;
          v39.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v20);
          Instance = SHCreateLeafConditionEx(
                       a4,
                       1u,
                       &v39,
                       v21,
                       (const unsigned __int16 *)ppv,
                       v34,
                       v35,
                       v36,
                       *(struct IConditionFactory2 **)&v38.Data1,
                       v37,
                       (void **)v38.Data4);
          if ( Instance >= 0 )
          {
            Instance = _AddConditionToArray(&pv, *(__int64 *)v38.Data4, v22);
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
          v16 = 0LL;
          ++v20;
          if ( Instance < 0 )
          {
            v23 = *(_QWORD *)v45;
LABEL_22:
            v24 = (_QWORD **)pv;
            goto LABEL_23;
          }
        }
        v23 = *(_QWORD *)v45;
        if ( !*(_QWORD *)v45 )
        {
          goto LABEL_22;
        }
        *(_QWORD *)v38.Data4 = v16;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
        v24 = (_QWORD **)pv;
        Instance = SHCombineMultipleConditionsEx(
                     1LL,
                     (struct ICondition **)pv,
                     v23,
                     *(struct IConditionFactory2 **)&v38.Data1,
                     (struct IObjectArray *)ppv,
                     (void **)v38.Data4);
        if ( Instance >= 0 )
        {
          v29 = _AddConditionToArray(&v40, *(__int64 *)v38.Data4, v28);
          v12 = v41;
          Instance = v29;
          v11 = v40;
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v38.Data4);
        v16 = 0LL;
LABEL_23:
        v25 = (unsigned int)v16;
        if ( v23 )
        {
          v26 = (unsigned __int64)v16;
          do
          {
            (*(void (__fastcall **)(_QWORD *))(*v24[v26] + 16LL))(v24[v26]);
            v26 = ++v25;
          }
          while ( v25 < v23 );
          v16 = 0LL;
        }
        if ( v24 )
        {
          CoTaskMemFree(v24);
          v16 = 0LL;
        }
        if ( Instance >= 0 )
        {
LABEL_30:
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v27 = *v11;
              *a7 = *v11;
              ((void (__fastcall *)(struct ICondition *))v27->lpVtbl->AddRef)(v27);
            }
            else
            {
              Instance = SHCombineMultipleConditionsEx(
                           0LL,
                           v11,
                           v12,
                           *(struct IConditionFactory2 **)&v38.Data1,
                           (struct IObjectArray *)ppv,
                           a7);
            }
            v16 = 0LL;
          }
        }
      }
    }
    v30 = (unsigned int)v16;
    if ( v12 )
    {
      v31 = (unsigned __int64)v16;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v11[v31]->lpVtbl->Release)(v11[v31]);
        v31 = ++v30;
      }
      while ( v30 < v12 );
    }
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v38);
  return (unsigned int)Instance;
}
