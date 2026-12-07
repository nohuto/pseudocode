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
  void **v7; // r12
  int Instance; // ebx
  struct ICondition **v12; // rsi
  unsigned __int64 v13; // rdi
  const unsigned __int16 *v14; // r9
  unsigned __int64 v15; // r8
  int v16; // eax
  void *v17; // r10
  const unsigned __int16 *v18; // r9
  unsigned __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r14d
  const unsigned __int16 *v22; // r9
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r15
  _QWORD **v25; // r14
  unsigned int v26; // r12d
  unsigned __int64 v27; // rax
  struct ICondition *v28; // rcx
  unsigned __int64 v29; // r8
  int v30; // eax
  unsigned int v31; // r14d
  unsigned __int64 v32; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-91h]
  struct IRichChunk *v35; // [rsp+30h] [rbp-89h]
  struct IRichChunk *v36; // [rsp+38h] [rbp-81h]
  struct IRichChunk *v37; // [rsp+40h] [rbp-79h]
  const struct _GUID *v38; // [rsp+50h] [rbp-69h]
  struct _GUID v39; // [rsp+68h] [rbp-51h] BYREF
  struct tagPROPVARIANT v40; // [rsp+78h] [rbp-41h] BYREF
  struct ICondition **v41; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-21h]
  __int64 v43; // [rsp+A0h] [rbp-19h]
  __int64 v44; // [rsp+A8h] [rbp-11h]
  LPVOID pv; // [rsp+B0h] [rbp-9h] BYREF
  unsigned int v46[2]; // [rsp+B8h] [rbp-1h]
  void *v47; // [rsp+C0h] [rbp+7h]
  void *v48; // [rsp+C8h] [rbp+Fh]

  v7 = a7;
  *(_QWORD *)&v39.Data1 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v39);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v39);
  if ( Instance < 0 )
  {
    goto LABEL_45;
  }
  v41 = 0LL;
  v12 = 0LL;
  v42 = 0LL;
  v13 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( !a1 )
  {
    goto LABEL_48;
  }
  *(_QWORD *)v39.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
  v40.vt = 11;
  if ( a1 == 1 )
  {
    v40.iVal = -1;
  }
  else
  {
    v40.iVal = 0;
  }
  Instance = SHCreateLeafConditionEx(
               &PKEY_AppContract_Pinned,
               1u,
               &v40,
               v14,
               (const unsigned __int16 *)ppv,
               v35,
               v36,
               v37,
               *(struct IConditionFactory2 **)&v39.Data1,
               v38,
               (void **)v39.Data4);
  if ( Instance >= 0 )
  {
    v16 = _AddConditionToArray(&v41, *(__int64 *)v39.Data4, v15);
    v13 = v42;
    Instance = v16;
    v12 = v41;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
  v17 = 0LL;
  if ( Instance >= 0 )
  {
LABEL_48:
    if ( a3 != 1 )
    {
      goto LABEL_49;
    }
    *(_QWORD *)v39.Data4 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
    v40.vt = 5;
    v40.hVal.QuadPart = 0LL;
    Instance = SHCreateLeafConditionEx(
                 &PKEY_AppContract_Relevance,
                 4u,
                 &v40,
                 v18,
                 (const unsigned __int16 *)ppv,
                 v35,
                 v36,
                 v37,
                 *(struct IConditionFactory2 **)&v39.Data1,
                 v38,
                 (void **)v39.Data4);
    if ( Instance >= 0 )
    {
      v20 = _AddConditionToArray(&v41, *(__int64 *)v39.Data4, v19);
      v13 = v42;
      Instance = v20;
      v12 = v41;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
    v17 = 0LL;
    if ( Instance >= 0 )
    {
LABEL_49:
      if ( !(unsigned int)operator==((__int64)a4, (__int64)&PKEY_Null) )
      {
        if ( a5 && a6 )
        {
          pv = v17;
          v21 = (unsigned int)v17;
          *(_QWORD *)v46 = v17;
          v47 = v17;
          v48 = v17;
          while ( v21 < a6 )
          {
            *(_QWORD *)v39.Data4 = v17;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
            v40.vt = 31;
            v40.hVal.QuadPart = *(_QWORD *)(a5 + 8LL * v21);
            Instance = SHCreateLeafConditionEx(
                         a4,
                         1u,
                         &v40,
                         v22,
                         (const unsigned __int16 *)ppv,
                         v35,
                         v36,
                         v37,
                         *(struct IConditionFactory2 **)&v39.Data1,
                         v38,
                         (void **)v39.Data4);
            if ( Instance >= 0 )
            {
              Instance = _AddConditionToArray(&pv, *(__int64 *)v39.Data4, v23);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
            v17 = 0LL;
            ++v21;
            if ( Instance < 0 )
            {
              v24 = *(_QWORD *)v46;
LABEL_22:
              v25 = (_QWORD **)pv;
              goto LABEL_23;
            }
          }
          v24 = *(_QWORD *)v46;
          if ( !*(_QWORD *)v46 )
          {
            goto LABEL_22;
          }
          *(_QWORD *)v39.Data4 = v17;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
          v25 = (_QWORD **)pv;
          Instance = SHCombineMultipleConditionsEx(
                       1LL,
                       (struct ICondition **)pv,
                       v24,
                       *(struct IConditionFactory2 **)&v39.Data1,
                       (struct IObjectArray *)ppv,
                       (void **)v39.Data4);
          if ( Instance >= 0 )
          {
            v30 = _AddConditionToArray(&v41, *(__int64 *)v39.Data4, v29);
            v13 = v42;
            Instance = v30;
            v12 = v41;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v39.Data4);
          v17 = 0LL;
LABEL_23:
          v26 = (unsigned int)v17;
          if ( v24 )
          {
            v27 = (unsigned __int64)v17;
            do
            {
              (*(void (__fastcall **)(_QWORD *))(*v25[v27] + 16LL))(v25[v27]);
              v27 = ++v26;
            }
            while ( v26 < v24 );
            v17 = 0LL;
          }
          if ( v25 )
          {
            CoTaskMemFree(v25);
            v17 = 0LL;
          }
          if ( Instance < 0 )
          {
            goto LABEL_40;
          }
        }
        v7 = a7;
      }
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v28 = *v12;
          *v7 = *v12;
          ((void (__fastcall *)(struct ICondition *))v28->lpVtbl->AddRef)(v28);
        }
        else
        {
          Instance = SHCombineMultipleConditionsEx(
                       0LL,
                       v12,
                       v13,
                       *(struct IConditionFactory2 **)&v39.Data1,
                       (struct IObjectArray *)ppv,
                       v7);
        }
        v17 = 0LL;
      }
    }
  }
LABEL_40:
  v31 = (unsigned int)v17;
  if ( v13 )
  {
    v32 = (unsigned __int64)v17;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v12[v32]->lpVtbl->Release)(v12[v32]);
      v32 = ++v31;
    }
    while ( v31 < v13 );
  }
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
LABEL_45:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v39);
  return (unsigned int)Instance;
}
