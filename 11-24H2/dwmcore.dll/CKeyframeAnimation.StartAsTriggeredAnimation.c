/*
 * XREFs of ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrepareSequenceForIteration@CKeyframeAnimation@@AEAAXI@Z
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?ResetTime@KeyframeSequence@@QEAAXI@Z
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 */

__int64 __fastcall CKeyframeAnimation::StartAsTriggeredAnimation(KeyframeSequence **this)
{
  signed __int32 started; // eax
  unsigned __int32 v3; // ebx
  CComposition *v4; // rcx
  __int64 FrameTargetTime; // rax
  signed __int32 updated; // eax
  signed __int32 v7; // eax

  started = CBaseExpression::StartAsTriggeredAnimation((CBaseExpression *)this);
  v3 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, started, 0xD5Bu, 0LL);
  }
  else if ( ((_BYTE)this[28] & 4) == 0 )
  {
    v4 = this[3];
    *((_DWORD *)this + 131) = 0;
    FrameTargetTime = CComposition::GetFrameTargetTime(v4);
    updated = CKeyframeAnimation::UpdatePlaybackState((__int64)this, 1u, 0, FrameTargetTime);
    v3 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0xD72u, 0LL);
    }
    else if ( ((_BYTE)this[28] & 0x10) != 0 )
    {
      v7 = CKeyframeAnimation::Reset((CKeyframeAnimation *)this, 0, 0LL);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xD7Bu, 0LL);
      }
      else
      {
        CKeyframeAnimation::PrepareSequenceForIteration((CKeyframeAnimation *)this, 0);
        KeyframeSequence::ResetTime(this[44], 0);
      }
    }
  }
  return v3;
}
