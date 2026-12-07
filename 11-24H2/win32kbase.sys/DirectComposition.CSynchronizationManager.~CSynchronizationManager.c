/*
 * XREFs of ??1CSynchronizationManager@DirectComposition@@IEAA@XZ
 * Callers:
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 * Callees:
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CSynchronizationManager::~CSynchronizationManager(char **this)
{
  char *v2; // rcx
  char *v3; // rcx
  __int64 i; // rdi
  char **v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    ExDeleteResourceLite((PERESOURCE)v2);
    GreDeleteFastMutex(*this);
  }
  v3 = this[1];
  if ( v3 )
  {
    GreDeleteFastMutex(v3);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 5); i = (unsigned int)(i + 1) )
  {
    v5 = (char **)this[i + 3];
    if ( v5 )
    {
      DirectComposition::CSyncData::`scalar deleting destructor'(v5);
    }
  }
}
