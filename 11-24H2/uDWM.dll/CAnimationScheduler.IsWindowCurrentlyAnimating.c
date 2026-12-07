/*
 * XREFs of ?IsWindowCurrentlyAnimating@CAnimationScheduler@@QEAA_NQEAUHWND__@@HK@Z
 * Callers:
 *     ??1CAnimationComponent@@UEAA@XZ
 *     ?HasAnimatingOwnerWindow@CStoryboard@@QEAA_NPEAVCWindowData@@H@Z
 *     ?IsWindowInSystemArrangementAnimation@CTopLevelWindow3D@@AEBA_NXZ
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?ShouldCloneWindow@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     _lambda_d312cc5a8d717c33b98f354ae26b71f9_::operator()
 * Callees:
 *     ?HasAnimationComponent@CStoryboard@@QEAA_NPEAUHWND__@@K@Z
 */

char __fastcall CAnimationScheduler::IsWindowCurrentlyAnimating(CAnimationScheduler *this, HWND a2, int a3, int a4)
{
  unsigned int v4; // ebp
  char result; // al
  unsigned int v6; // edi
  CStoryboard **v10; // rbx
  CStoryboard *v11; // rcx

  v4 = *((_DWORD *)this + 10);
  result = 0;
  v6 = 0;
  if ( v4 )
  {
    v10 = (CStoryboard **)*((_QWORD *)this + 2);
    do
    {
      v11 = *v10;
      if ( *((_DWORD *)*v10 + 6) != 4 && (a3 == -1 || a3 == *((_DWORD *)v11 + 18)) )
      {
        if ( !a2 )
        {
          return 1;
        }
        result = CStoryboard::HasAnimationComponent(v11, a2, a4);
        if ( result )
        {
          return result;
        }
      }
      ++v6;
      ++v10;
    }
    while ( v6 < v4 );
  }
  return result;
}
