/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1803B3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803B38D0 (--1OperationTileHost@@UEAA@XZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  OperationTileHost::~OperationTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
