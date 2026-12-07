/*
 * XREFs of ??_GCNetFolderDataObj@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetFolderDataObj@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  CNetFolderDataObj::~CNetFolderDataObj(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x848);
  }
  return this;
}
