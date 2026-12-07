/*
 * XREFs of ??1CScheduler@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall CScheduler::~CScheduler(CScheduler *this)
{
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
