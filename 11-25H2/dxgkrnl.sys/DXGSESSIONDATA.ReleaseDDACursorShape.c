/*
 * XREFs of ?ReleaseDDACursorShape@DXGSESSIONDATA@@QEAAXXZ
 * Callers:
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 *     ?GetDDACursorShapeBuffer@DXGSESSIONDATA@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@I@Z
 *     DxgkWin32kSetDDAPointer
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall DXGSESSIONDATA::ReleaseDDACursorShape(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[2330]);
  this[2330] = 0LL;
  *((_DWORD *)this + 4664) = 0;
  *((_DWORD *)this + 4656) = 0;
}
