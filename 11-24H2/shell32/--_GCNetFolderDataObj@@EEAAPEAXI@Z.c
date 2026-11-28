/*
 * XREFs of ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x180480D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNetFolderDataObj@@EEAA@XZ @ 0x180480C6C (--1CNetFolderDataObj@@EEAA@XZ.c)
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::`scalar deleting destructor'(CNetFolderDataObj *this, char a2)
{
  CNetFolderDataObj::~CNetFolderDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
