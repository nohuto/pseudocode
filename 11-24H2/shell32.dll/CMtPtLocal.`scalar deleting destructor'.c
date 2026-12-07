/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMtPtLocal@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CMtPtLocal::~CMtPtLocal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x258);
  }
  return this;
}
