/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z @ 0x1803BBC80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803BB770 (--1OperationTileHost@@UEAA@XZ.c)
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, char a2)
{
  OperationTileHost::~OperationTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
