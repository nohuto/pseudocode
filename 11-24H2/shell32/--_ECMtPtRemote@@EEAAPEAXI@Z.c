/*
 * XREFs of ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x1805B59E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMtPtRemote@@EEAA@XZ @ 0x1805B5900 (--1CMtPtRemote@@EEAA@XZ.c)
 */

CMtPtRemote *__fastcall CMtPtRemote::`vector deleting destructor'(CMtPtRemote *this, char a2)
{
  CMtPtRemote::~CMtPtRemote(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
