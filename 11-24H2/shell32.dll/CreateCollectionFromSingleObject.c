/*
 * XREFs of ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateCollectionFromSingleObject(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v5 = CEnumerableObjectCollection::CreateInstance((__int64)a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v7 + 40LL))(v7, a1);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
