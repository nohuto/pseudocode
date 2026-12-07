/*
 * XREFs of ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 * Callers:
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 * Callees:
 *     ??1DXGDOORBELL@@IEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 */

void __fastcall DXGHWQUEUE::DestroyDoorbell(DXGHWQUEUE *this, __int64 a2, __int64 a3)
{
  DXGDOORBELL *v4; // rcx
  void *v5; // rdi

  v4 = (DXGDOORBELL *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    DXGDOORBELL::DestroyCoreState(v4, a2, a3);
    v5 = (void *)*((_QWORD *)this + 18);
    if ( v5 )
    {
      DXGDOORBELL::~DXGDOORBELL(*((DXGDOORBELL **)this + 18));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    }
    *((_QWORD *)this + 18) = 0LL;
  }
}
