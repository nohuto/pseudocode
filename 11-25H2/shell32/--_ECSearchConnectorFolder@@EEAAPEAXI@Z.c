/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x18052DC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSearchConnectorFolder@@EEAA@XZ @ 0x18052DBD4 (--1CSearchConnectorFolder@@EEAA@XZ.c)
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  CSearchConnectorFolder::~CSearchConnectorFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
