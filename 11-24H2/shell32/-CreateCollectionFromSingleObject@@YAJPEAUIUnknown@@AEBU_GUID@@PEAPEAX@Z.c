/*
 * XREFs of ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027274
 * Callers:
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18002756C (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateCollectionFromSingleObject(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = CEnumerableObjectCollection::CreateInstance((int)a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v7 + 40LL))(v7, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
