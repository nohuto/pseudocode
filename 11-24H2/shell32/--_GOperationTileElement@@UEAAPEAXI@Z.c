/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z @ 0x1803B3D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OperationTileElement@@UEAA@XZ @ 0x1803B384C (--1OperationTileElement@@UEAA@XZ.c)
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  OperationTileElement::~OperationTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
