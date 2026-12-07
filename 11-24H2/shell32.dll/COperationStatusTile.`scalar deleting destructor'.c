/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 * Callees:
 *     ??1COperationStatusTile@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        char a2)
{
  COperationStatusTile::~COperationStatusTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x220);
  }
  return this;
}
