/*
 * XREFs of ??_ECRunningShareSink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunningShareSink@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSafeElementProxy **__fastcall CRunningShareSink::`vector deleting destructor'(CSafeElementProxy **this, char a2)
{
  CRunningShareSink::~CRunningShareSink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
