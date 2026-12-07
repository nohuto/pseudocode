/*
 * XREFs of ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 * Callers:
 *     ??_GCSectionBasedCrossProcessServerMemory@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_ptr@XUmapview_deleter@wil@@@wistd@@QEAAXPEAX@Z
 */

void __fastcall CSectionBasedCrossProcessMemory::~CSectionBasedCrossProcessMemory(
        CSectionBasedCrossProcessMemory *this)
{
  wistd::unique_ptr<void,wil::mapview_deleter>::reset((const void **)this + 3, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 2);
}
