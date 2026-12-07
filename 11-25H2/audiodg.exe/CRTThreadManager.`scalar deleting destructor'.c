/*
 * XREFs of ??_GCRTThreadManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRTThreadManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRTThreadManager *__fastcall CRTThreadManager::`scalar deleting destructor'(CRTThreadManager *this, char a2)
{
  CRTThreadManager::~CRTThreadManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
