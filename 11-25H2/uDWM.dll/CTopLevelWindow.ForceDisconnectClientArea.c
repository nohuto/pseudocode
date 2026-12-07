/*
 * XREFs of ?ForceDisconnectClientArea@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?ForceDisconnectClientNode@CWindowData@@QEAAXXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ReleaseHolographicSlate@CTopLevelWindow@@AEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::ForceDisconnectClientArea(CBaseObject **this)
{
  struct CVisualProxy **v2; // rdx
  CContainerVisual *v3; // rcx
  CBaseObject *v4; // rcx

  if ( (*((_BYTE *)this + 201) & 2) != 0 )
  {
    CTopLevelWindow::ReleaseHolographicSlate((CTopLevelWindow *)this);
  }
  v2 = (struct CVisualProxy **)this[60];
  if ( v2 )
  {
    v3 = v2[3];
    if ( v3 )
    {
      CContainerVisual::RemoveChild(v3, v2);
    }
    v4 = this[60];
    if ( v4 )
    {
      CBaseObject::Release(v4);
      this[60] = 0LL;
    }
  }
}
