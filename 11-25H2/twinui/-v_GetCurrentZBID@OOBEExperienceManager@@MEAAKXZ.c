/*
 * XREFs of ?v_GetCurrentZBID@OOBEExperienceManager@@MEAAKXZ @ 0x18010FED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OOBEExperienceManager::v_GetCurrentZBID(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  unsigned int v3; // ebx

  v1 = this + 46;
  AcquireSRWLockShared(this + 46);
  v3 = LOBYTE(this[47].Ptr) != 0 ? 0xFFFFFFF4 : 0;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return v3 + 13;
}
