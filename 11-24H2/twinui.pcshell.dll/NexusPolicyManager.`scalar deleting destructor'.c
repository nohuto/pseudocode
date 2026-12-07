/*
 * XREFs of ??_GNexusPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NexusPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

NexusPolicyManager *__fastcall NexusPolicyManager::`scalar deleting destructor'(NexusPolicyManager *this, char a2)
{
  NexusPolicyManager::~NexusPolicyManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
