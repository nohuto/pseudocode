/*
 * XREFs of ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall CTopLevelWindow3D::SetWindowData(CTopLevelWindow3D *this, struct CWindowData *a2)
{
  if ( !*((_QWORD *)this + 36) || a2 )
  {
    *((_QWORD *)this + 36) = a2;
    if ( a2 )
    {
      *((_OWORD *)this + 17) = *((_OWORD *)a2 + 3);
    }
  }
  else
  {
    CTopLevelWindow3D::StopAnimation(this);
    *((_QWORD *)this + 36) = 0LL;
  }
}
