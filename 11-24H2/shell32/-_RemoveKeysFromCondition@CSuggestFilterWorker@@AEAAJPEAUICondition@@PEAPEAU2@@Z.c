/*
 * XREFs of ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18043BAF0
 * Callers:
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18043BAF0 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18043BD84 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180196EB0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x18040C184 (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x18043BAF0 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromCondition(
        CSuggestFilterWorker *this,
        struct ICondition *a2,
        struct ICondition **a3)
{
  struct IConditionVtbl *lpVtbl; // rax
  int Instance; // ebx
  struct IConditionVtbl *v8; // rax
  HRESULT (__stdcall *GetComparisonInfo)(ICondition *, LPWSTR *, CONDITION_OPERATION *, PROPVARIANT *); // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-29h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+38h] [rbp-21h] BYREF
  struct IObjectArray *v15; // [rsp+40h] [rbp-19h] BYREF
  struct ICondition *i; // [rsp+48h] [rbp-11h] BYREF
  int v17; // [rsp+50h] [rbp-9h] BYREF
  enum tagCONDITION_TYPE v18; // [rsp+54h] [rbp-5h] BYREF
  PROPERTYKEY ppropkey; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v18 = CT_AND_CONDITION;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, enum tagCONDITION_TYPE *))lpVtbl->GetConditionType)(a2, &v18);
  if ( Instance >= 0 )
  {
    pszName = 0LL;
    v8 = a2->lpVtbl;
    if ( v18 == CT_LEAF_CONDITION )
    {
      GetComparisonInfo = v8->GetComparisonInfo;
      v17 = 0;
      memset(&pvar, 0, sizeof(pvar));
      Instance = ((__int64 (__fastcall *)(struct ICondition *, PCWSTR *, int *, PROPVARIANT *))GetComparisonInfo)(
                   a2,
                   &pszName,
                   &v17,
                   &pvar);
      if ( Instance >= 0 )
      {
        memset(&ppropkey, 0, sizeof(ppropkey));
        Instance = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**((_QWORD **)this + 15) + 56LL))(
                       *((_QWORD *)this + 15),
                       &ppropkey);
          if ( Instance == 1 && !(unsigned int)operator==((__int64)this + 128, (__int64)&ppropkey) )
            Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))a2->lpVtbl->Clone)(a2, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, PCWSTR *))v8->GetSubConditions)(
                   a2,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &pszName);
      if ( Instance >= 0 )
      {
        v15 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v11, v10, (void **)&v15);
        if ( Instance >= 0 )
        {
          for ( i = 0LL;
                !(unsigned int)NextObject<ICondition>((__int64 *)pszName, &i);
                ((void (__fastcall *)(struct ICondition *))i->lpVtbl->Release)(i) )
          {
            ppv = 0LL;
            if ( !(unsigned int)CSuggestFilterWorker::_RemoveKeysFromCondition(this, i, (struct ICondition **)&ppv)
              && ppv )
            {
              ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl[1].QueryInterface)(v15);
              ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
            }
          }
          v17 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, int *))v15->lpVtbl->GetCount)(v15, &v17) >= 0 && v17 )
          {
            ppv = 0LL;
            Instance = CoCreateInstance(
                         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                         0LL,
                         1u,
                         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                         (LPVOID *)&ppv);
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v18,
                           v15,
                           ppv,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)a3);
              ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
            }
          }
          else
          {
            Instance = 1;
          }
          ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
        }
        (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
      }
    }
  }
  return (unsigned int)Instance;
}
