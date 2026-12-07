/*
 * XREFs of ??_GCAudioSessionManagerProxy@@QEAAPEAXI@Z
 * Callers:
 *     AUDIOSESSIONMANAGER_rundown
 *     AudioSessionManagerDestroy
 * Callees:
 *     ??1CAudioSessionManagerProxy@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioSessionManagerProxy *__fastcall CAudioSessionManagerProxy::`scalar deleting destructor'(
        CAudioSessionManagerProxy *this)
{
  CAudioSessionManagerProxy::~CAudioSessionManagerProxy(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
