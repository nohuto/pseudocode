/*
 * XREFs of ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearState@CNaturalAnimation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 */

__int64 __fastcall CNaturalAnimation::StartAsTriggeredAnimation(CNaturalAnimation *this)
{
  signed __int32 started; // eax
  unsigned __int32 v3; // edi
  __int64 v4; // rcx

  started = CBaseExpression::StartAsTriggeredAnimation(this);
  v3 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, started, 0x39Bu, 0LL);
  }
  else
  {
    v4 = *((_QWORD *)this + 3);
    *((_BYTE *)this + 216) |= 1u;
    CExpressionManager::RemoveExpressionToBeRemoved(*(CExpressionManager **)(v4 + 856), this);
    CNaturalAnimation::ClearState(this);
  }
  return v3;
}
