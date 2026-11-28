/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180023D50
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802C4968 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     CreateConditionRange @ 0x18053EFD0 (CreateConditionRange.c)
 * Callees:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800235D0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        unsigned int a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int Instance; // ebx
  unsigned int v11; // esi
  __int64 v12; // rdi
  struct IUnknown *v13; // rdx
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v15; // eax
  int v16; // eax
  CEnumerableObjectCollection *v18; // [rsp+40h] [rbp-28h] BYREF

  Instance = -2147024809;
  if ( a1 <= 1 )
  {
    v18 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(a1, (const struct _GUID *)a2, (void **)&v18);
    if ( Instance >= 0 )
    {
      v11 = 0;
      v12 = 0LL;
      while ( (unsigned int)v12 < a3 )
      {
        v13 = (struct IUnknown *)a2[v12];
        if ( v13
          && ((v14 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v18 + 40LL),
               v14 != CEnumerableObjectCollection::AddObject)
            ? (v15 = ((__int64 (*)(void))v14)())
            : (v15 = CEnumerableObjectCollection::AddObject(v18, v13)),
              Instance = v15,
              v15 >= 0) )
        {
          ++v11;
          v12 = (unsigned int)(v12 + 1);
        }
        else
        {
          v12 = (unsigned int)(v12 + 1);
          if ( Instance < 0 )
            goto LABEL_14;
        }
      }
      if ( v11 == 1 )
      {
        v16 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v18 + 32LL))(
                v18,
                0LL,
                a5,
                a6);
      }
      else
      {
        if ( v11 <= 1 )
        {
          Instance = -2147024809;
          goto LABEL_14;
        }
        v16 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, CEnumerableObjectCollection *, _QWORD, const struct _GUID *, void **))a4->lpVtbl->CreateCompoundFromObjectArray)(
                a4,
                a1,
                v18,
                0LL,
                a5,
                a6);
      }
      Instance = v16;
LABEL_14:
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)Instance;
}
