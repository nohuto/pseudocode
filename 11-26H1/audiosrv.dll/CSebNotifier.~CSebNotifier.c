/*
 * XREFs of ??1CSebNotifier@@QEAA@XZ
 * Callers:
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     _CPowerReferenceManager::CPowerReferenceManager_::_1_::dtor$1
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?CancelDeferredSebReferenceRelease@CSebNotifier@@AEAAXXZ
 *     ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 */

void __fastcall CSebNotifier::~CSebNotifier(CSebNotifier *this)
{
  if ( *((_QWORD *)this + 13) )
  {
    CSebNotifier::CancelDeferredSebReferenceRelease(this);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  CSebNotifier::PublishSebEvent(this, 0);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 12);
}
