/*
 * XREFs of ??_GAsyncRenameResultData@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void **__fastcall AsyncRenameResultData::`scalar deleting destructor'(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 1,
    0LL);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
