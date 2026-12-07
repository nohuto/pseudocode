/*
 * XREFs of ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 * Callees:
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v8->lpVtbl->QueryInterface)(
                   v8,
                   a2,
                   a3);
    }
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
