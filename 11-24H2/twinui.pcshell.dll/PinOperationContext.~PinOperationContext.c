/*
 * XREFs of ??1PinOperationContext@@QEAA@XZ
 * Callers:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@VPinOperationContext@@@std@@EEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 */

void __fastcall PinOperationContext::~PinOperationContext(void **this)
{
  std::_Ref_count_base *v2; // rcx

  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 11,
    0LL);
  std::wstring::_Tidy_deallocate(this + 7);
  std::wstring::_Tidy_deallocate(this + 3);
  v2 = (std::_Ref_count_base *)this[1];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
