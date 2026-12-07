/*
 * XREFs of ??1CActivationObjectManager@@AEAA@XZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CActivationObjectManager::~CActivationObjectManager(CActivationObjectManager *this)
{
  char *v1; // rcx

  v1 = (char *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    GreDeleteFastMutex(v1);
  }
}
