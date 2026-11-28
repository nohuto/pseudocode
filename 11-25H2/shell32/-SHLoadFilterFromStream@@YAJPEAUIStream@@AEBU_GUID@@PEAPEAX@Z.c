/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18053E910
 * Callers:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180021B58 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x18053E320 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D934 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1801B708C (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHLoadFilterFromStream(struct IStream *a1, const struct _GUID *a2, void **a3)
{
  int Instance; // ebx
  struct IUnknown *v8; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Instance = CFilterCondition::s_CreateInstance(
               0LL,
               0LL,
               (__int64)&PKEY_Null,
               0,
               0LL,
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&v8);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_LoadFromStream(a1, v8);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                   v8,
                   a2,
                   a3);
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
