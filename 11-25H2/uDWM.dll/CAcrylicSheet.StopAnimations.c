/*
 * XREFs of ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ?OnWindowDestroyed@CWindowArrangementTransition@@QEAAJXZ
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 * Callees:
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?UnRegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAcrylicSheet::StopAnimations(CAcrylicSheet *this)
{
  CTimelineBase *v2; // rcx
  CTimelineBase *v3; // rcx

  v2 = (CTimelineBase *)*((_QWORD *)this + 61);
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)this + 61) = 0LL;
  }
  if ( *((_QWORD *)this + 63)
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 125) - 0.0) & _xmm) <= 0.0000011920929 )
  {
    CAcrylicSheet::Hide(this);
  }
  v3 = (CTimelineBase *)*((_QWORD *)this + 63);
  if ( v3 )
  {
    CTimelineBase::Release(v3);
    *((_QWORD *)this + 63) = 0LL;
  }
  CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(
    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
    0);
  CAcrylicSheet::UnRegisterGlobalTimer(this);
  return 0LL;
}
