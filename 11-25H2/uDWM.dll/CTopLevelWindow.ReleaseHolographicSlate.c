/*
 * XREFs of ?ReleaseHolographicSlate@CTopLevelWindow@@AEAAXXZ
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 *     ?UpdateHolographicSlate@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CTopLevelWindow::ReleaseHolographicSlate(CTopLevelWindow *this)
{
  CContainerVisual *v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  CMILRefCountBase ***v5; // rdx

  v2 = (CContainerVisual *)*((_QWORD *)this + 97);
  if ( v2 )
  {
    v5 = (CMILRefCountBase ***)*((_QWORD *)this + 60);
    if ( v5 )
    {
      CContainerVisual::InsertChildAfter(v2, v5, 0LL);
    }
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 96);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 96) = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 97);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 97) = 0LL;
  }
}
