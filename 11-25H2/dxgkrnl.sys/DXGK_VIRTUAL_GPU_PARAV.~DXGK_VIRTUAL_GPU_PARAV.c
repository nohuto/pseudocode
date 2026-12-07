/*
 * XREFs of ??1DXGK_VIRTUAL_GPU_PARAV@@EEAA@XZ
 * Callers:
 *     ??_EDXGK_VIRTUAL_GPU_PARAV@@EEAAPEAXI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GCDriverStoreCopy@@QEAAPEAXI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGK_VIRTUAL_GPU_PARAV::~DXGK_VIRTUAL_GPU_PARAV(DXGK_VIRTUAL_GPU_PARAV *this)
{
  CDriverStoreCopy *v2; // rcx

  *(_QWORD *)this = &DXGK_VIRTUAL_GPU_PARAV::`vftable';
  DXGADAPTER::ReleaseReference(*((DXGADAPTER **)this + 2));
  v2 = (CDriverStoreCopy *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    CDriverStoreCopy::`scalar deleting destructor'(v2);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 29));
  *(_QWORD *)this = &DXGK_VIRTUAL_GPU::`vftable';
}
