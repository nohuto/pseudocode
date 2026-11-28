/*
 * XREFs of ??1PiiSafeRegistryFolder@@QEAA@XZ @ 0x180269B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PiiSafeRegistryFolder::~PiiSafeRegistryFolder(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 1,
    0LL);
}
