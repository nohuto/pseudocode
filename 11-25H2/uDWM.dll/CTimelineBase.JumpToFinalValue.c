/*
 * XREFs of ?JumpToFinalValue@CTimelineBase@@AEAAXXZ
 * Callers:
 *     ?AbandonActiveAnimations@CDesktopManager@@AEAAXXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?UpdateAfterTickWorker@CTimelineBase@@AEAAXXZ
 *     ?UpdateBeforeTickResultWorker@CTimelineBase@@AEAAX_N@Z
 *     ?UpdateBeforeTickWorker@CTimelineBase@@AEAAJPEAUWindowsAnimation@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTimelineBase::JumpToFinalValue(CTimelineBase *this)
{
  __int64 v2; // rcx
  __int64 v3; // xmm0_8

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((double *)this + 3) < 0.0 )
  {
    v3 = *((_QWORD *)this + 4);
  }
  else
  {
    v3 = *((_QWORD *)this + 5);
  }
  *((_QWORD *)this + 6) = v3;
  *((_BYTE *)this + 72) = 1;
}
