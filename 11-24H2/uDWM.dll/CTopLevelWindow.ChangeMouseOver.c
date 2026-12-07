/*
 * XREFs of ?ChangeMouseOver@CTopLevelWindow@@AEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?MouseEnter@CVisual@@QEAAXXZ
 *     ?MouseLeave@CVisual@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CTopLevelWindow::ChangeMouseOver(CTopLevelWindow *this, struct CVisual *a2)
{
  CVisual *v2; // rbx
  CVisual *v4; // rcx

  v2 = (CVisual *)*((_QWORD *)this + 91);
  if ( a2 != v2 )
  {
    *((_QWORD *)this + 91) = a2;
    if ( a2 )
    {
      CMILRefCountBase::AddRef(a2);
    }
    if ( v2 )
    {
      CVisual::MouseLeave(v2);
    }
    v4 = (CVisual *)*((_QWORD *)this + 91);
    if ( v4 )
    {
      CVisual::MouseEnter(v4);
    }
    if ( v2 )
    {
      CBaseObject::Release(v2);
    }
  }
}
