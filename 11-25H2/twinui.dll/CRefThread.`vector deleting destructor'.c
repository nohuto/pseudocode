/*
 * XREFs of ??_ECRefThread@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

IUnknown *__fastcall CRefThread::`vector deleting destructor'(IUnknown *this, char a2)
{
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
