/*
 * XREFs of ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?DestroyWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     wil::details::lambda_call__lambda_85f3225b710f422e24871280d0146166___::_lambda_call__lambda_85f3225b710f422e24871280d0146166___
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTopLevelWindow::DestroyWindowTarget(CTopLevelWindow *this)
{
  CContainerVisual *v2; // rcx
  struct CVisualProxy **v3; // rdx
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  v2 = (CContainerVisual *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    v3 = (struct CVisualProxy **)*((_QWORD *)this + 98);
    if ( v3 )
    {
      CContainerVisual::RemoveChild(v2, v3);
    }
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 98);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 98) = 0LL;
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 99);
  if ( v5 )
  {
    CBaseObject::Release(v5);
    *((_QWORD *)this + 99) = 0LL;
  }
  return 0LL;
}
