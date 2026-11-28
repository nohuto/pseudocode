/*
 * XREFs of ??_GZonePreWarmWorkItem@@QEAAPEAXI@Z @ 0x1802DC91C
 * Callers:
 *     ??1?$unique_ptr@UZonePreWarmWorkItem@@U?$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@XZ @ 0x1802DACF0 (--1-$unique_ptr@UZonePreWarmWorkItem@@U-$default_delete@UZonePreWarmWorkItem@@@std@@@std@@QEAA@X.c)
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ @ 0x1802EBF88 (-PreWarmZoneCheckAsync@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall ZonePreWarmWorkItem::`scalar deleting destructor'(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 2);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
