/*
 * XREFs of ?Close@DriverService@@QEAAXXZ
 * Callers:
 *     ?Dereference@DriverService@@QEAAXXZ
 *     ?Reference@DriverService@@QEAAJ_N@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@P6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?UnloadDriver@@YAJPEAU_UNICODE_STRING@@@Z
 */

void __fastcall DriverService::Close(void **this)
{
  wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,__int64 (*)(void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
    this + 5,
    0LL);
  UnloadDriver((struct _UNICODE_STRING *)*this);
  this[3] = 0LL;
}
