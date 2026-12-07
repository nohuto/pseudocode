/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimations@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::OnGlobalTimeUpdatedImpl(CTimelineBase **this)
{
  int v2; // edi
  int v3; // eax
  CTimelineBase *v4; // rcx
  DWORD v5; // r9d
  unsigned int v6; // eax

  v2 = 0;
  if ( !*((_BYTE *)this + 468) )
  {
    v3 = CDisplayExtendAnimatedVisual::CaptureForExtendedDisplay((CDisplayExtendAnimatedVisual *)this);
    v2 = v3;
    if ( v3 < 0 )
    {
      v5 = v3;
      v6 = 240;
      goto LABEL_8;
    }
    *((_BYTE *)this + 468) = 1;
  }
  v4 = this[55];
  if ( v4 )
  {
    if ( *((_BYTE *)v4 + 72) )
    {
      this[55] = 0LL;
      CTimelineBase::Release(v4);
      v2 = CDisplayExtendAnimatedVisual::ScheduleEntranceAnimations((CDisplayExtendAnimatedVisual *)this);
      v5 = v2;
      if ( v2 < 0 )
      {
        v6 = 248;
LABEL_8:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v6, 0LL);
        CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
      }
    }
  }
  return (unsigned int)v2;
}
