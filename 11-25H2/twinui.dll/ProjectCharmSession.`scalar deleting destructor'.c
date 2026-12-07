/*
 * XREFs of ??_GProjectCharmSession@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProjectCharmSession@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ProjectCharmSession *__fastcall ProjectCharmSession::`scalar deleting destructor'(ProjectCharmSession *this, char a2)
{
  ProjectCharmSession::~ProjectCharmSession(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
