/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180126A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180126A3C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
