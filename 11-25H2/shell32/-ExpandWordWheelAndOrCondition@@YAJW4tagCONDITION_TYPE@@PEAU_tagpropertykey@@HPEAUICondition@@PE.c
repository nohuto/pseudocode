/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180553110
 * Callers:
 *     ExpandWordWheelCondition @ 0x1801D9B10 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F49E0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180190510 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ExpandWordWheelCondition @ 0x1801D9B10 (ExpandWordWheelCondition.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExpandWordWheelAndOrCondition(
        unsigned int a1,
        struct _tagpropertykey *a2,
        int a3,
        struct ICondition *a4,
        struct IConditionFactory2 *a5,
        int a6,
        const struct _GUID *a7,
        void **a8)
{
  int v8; // edi
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rax
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int Instance; // ebx
  int v14; // eax
  int v15; // eax
  struct IObjectArray *v20; // [rsp+50h] [rbp-31h] BYREF
  void *v21; // [rsp+58h] [rbp-29h] BYREF
  struct ICondition *v22; // [rsp+60h] [rbp-21h] BYREF
  struct IEnumUnknown *v23; // [rsp+68h] [rbp-19h] BYREF
  void *v24; // [rsp+70h] [rbp-11h] BYREF

  v8 = 0;
  GetSubConditions = a4->lpVtbl->GetSubConditions;
  v24 = 0LL;
  v23 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
               a4,
               &GUID_00000100_0000_0000_c000_000000000046,
               &v23);
  if ( Instance >= 0 )
  {
    v20 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&v20);
    if ( Instance >= 0 )
    {
      v22 = 0LL;
      while ( (int)SHNextObjectFromEnumUnknown(v23, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v22) >= 0 )
      {
        v21 = 0LL;
        Instance = ExpandWordWheelCondition(a2, a3, v22, a5, a6, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v21);
        if ( !Instance )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, void *))v20->lpVtbl[1].QueryInterface)(v20, v21);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
          v14 = v8 + 1;
          if ( Instance < 0 )
            v14 = v8;
          v8 = v14;
        }
        ((void (__fastcall *)(struct ICondition *))v22->lpVtbl->Release)(v22);
        if ( Instance < 0 )
          goto LABEL_15;
      }
      if ( v8 )
        v15 = SHCreateAndOrConditionEx(a1, v20, a5, a7, &v24);
      else
        v15 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
                a4,
                a7,
                &v24);
      Instance = v15;
LABEL_15:
      ((void (__fastcall *)(struct IObjectArray *))v20->lpVtbl->Release)(v20);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v23->lpVtbl->Release)(v23);
  }
  *a8 = v24;
  return (unsigned int)Instance;
}
