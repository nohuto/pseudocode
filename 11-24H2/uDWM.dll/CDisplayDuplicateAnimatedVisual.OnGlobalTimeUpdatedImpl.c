/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayDuplicateAnimatedVisual::OnGlobalTimeUpdatedImpl(CDisplayDuplicateAnimatedVisual *this)
{
  CTimelineBase *v2; // rcx
  signed __int32 v3; // esi
  unsigned int v5; // eax

  v2 = (CTimelineBase *)*((_QWORD *)this + 54);
  v3 = 0;
  if ( v2 && *((_BYTE *)v2 + 72) )
  {
    *((_QWORD *)this + 54) = 0LL;
    CTimelineBase::Release(v2);
    v3 = CDisplayAnimatedVisual::ScheduleAnimation(
           (CDisplayDuplicateAnimatedVisual *)((char *)this + 240),
           *((struct CAnimatedTransitionVisual **)this + 50),
           (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
           *((_DWORD *)this + 83),
           *((_DWORD *)this + 84),
           (unsigned int *)this + 111);
    if ( v3 < 0 )
    {
      v5 = 186;
      goto LABEL_8;
    }
    v3 = CDisplayAnimatedVisual::ScheduleAnimation(
           (CAnimatedTransitionVisual *)*((unsigned int *)this + 84),
           (CAnimatedTransitionVisual ***)this + 51,
           (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
           *((_DWORD *)this + 83),
           *((_DWORD *)this + 84),
           (unsigned int *)this + 113);
    if ( v3 < 0 )
    {
      v5 = 194;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v5, 0LL);
      CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
    }
  }
  return (unsigned int)v3;
}
