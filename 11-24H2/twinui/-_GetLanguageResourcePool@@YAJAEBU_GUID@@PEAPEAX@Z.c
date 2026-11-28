/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180296B2C
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18028D734 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18022B424 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18022B4C8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18022B53C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  int Interface; // ebx
  const struct _GUID *v5; // [rsp+50h] [rbp+20h] BYREF
  struct IUnknown *v6; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  v5 = a1;
  *a2 = 0LL;
  DelayAllocateTLS(&g_tlsWBCache, L"WBCache");
  LODWORD(v5) = 0;
  Interface = CachedSTAObject_QueryInterface(g_tlsWBCache, (int *)&v5, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( Interface == 1 )
  {
    ppv = 0LL;
    Interface = CoCreateInstance(
                  &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &ppv);
    if ( Interface >= 0 )
    {
      v6 = 0LL;
      Interface = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IUnknown **))(*(_QWORD *)ppv + 80LL))(
                    ppv,
                    &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &v6);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v5 )
          CachedSTAObject_SetObject(g_tlsWBCache, v6);
        Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v6->QueryInterface)(
                      v6,
                      &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                      a2);
        ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Interface;
}
