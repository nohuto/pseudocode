/*
 * XREFs of ??_ECMtPtRemote@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMtPtRemote@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMtPtRemote *__fastcall CMtPtRemote::`vector deleting destructor'(CMtPtRemote *this, char a2)
{
  CMtPtRemote::~CMtPtRemote(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x260);
  }
  return this;
}
