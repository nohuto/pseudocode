/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OperationTileHeader@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  OperationTileHeader::~OperationTileHeader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x148);
  }
  return this;
}
