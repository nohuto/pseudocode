/*
 * XREFs of ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 * Callers:
 *     ??1CWindowIconic@@MEAA@XZ
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 *     ?StopIconicAnimation@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowIconic::CleanupAnimationResources(CWindowIconic *this)
{
  CTopLevelWindow *v2; // rcx
  CTimelineBase *v3; // rcx

  v2 = (CTopLevelWindow *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    CTopLevelWindow::StopIconicAnimation(v2);
  }
  CBitmapSourceArray::ReleaseContents((CWindowIconic *)((char *)this + 32), 1);
  v3 = (CTimelineBase *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    CTimelineBase::Release(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
}
