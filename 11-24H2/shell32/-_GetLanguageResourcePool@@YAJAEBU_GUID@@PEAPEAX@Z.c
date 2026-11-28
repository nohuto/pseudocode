/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D49B0
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800D4CA8 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x18006FA58 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800D3018 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800D40FC (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  DWORD v3; // ecx
  HRESULT v4; // ebx
  int v6; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = g_tlsWBCache;
  if ( g_tlsWBCache == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsWBCache, L"WBCache");
    v3 = g_tlsWBCache;
  }
  v6 = 0;
  v4 = CachedSTAObject_QueryInterface(v3, &v6, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( v4 == 1 )
  {
    ppv = 0LL;
    v4 = CoCreateInstance(
           &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
           0LL,
           1u,
           &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
           &ppv);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IUnknown **))(*(_QWORD *)ppv + 80LL))(
             ppv,
             &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             &v7);
      if ( v4 >= 0 )
      {
        if ( v6 )
          CachedSTAObject_SetObject(g_tlsWBCache, v7);
        v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v7->lpVtbl->QueryInterface)(
               v7,
               &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
               a2);
        ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
