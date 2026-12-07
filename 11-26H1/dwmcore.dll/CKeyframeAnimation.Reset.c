/*
 * XREFs of ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?StartAsTriggeredAnimation@CKeyframeAnimation@@UEAAJXZ
 * Callees:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationStopped@CBaseExpression@@IEAAJXZ
 *     ?PrepareSequenceForIteration@CKeyframeAnimation@@AEAAXI@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBVCExpressionValue@@@Z
 *     ?ResetTime@KeyframeSequence@@QEAAXI@Z
 *     ?Stop@KeyframeSequence@@QEAAXXZ
 */

void __fastcall CKeyframeAnimation::Reset(CKeyframeAnimation *this, char a2, struct CExpressionValueStack *a3)
{
  char *v3; // rdi
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  KeyframeSequence *v9; // rcx
  char v10; // al
  bool v11; // zf
  signed __int32 v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // r10d

  v3 = (char *)this + 465;
  if ( (*((_BYTE *)this + 465) & 1) == 0 )
  {
    goto LABEL_8;
  }
  if ( a2 )
  {
    v6 = *((_DWORD *)this + 115);
    if ( v6 == 1 )
    {
      *((_DWORD *)this + 93) = *((_DWORD *)this + 92);
      CKeyframeAnimation::PrepareSequenceForIteration(this, 0);
      v13 = 0;
    }
    else
    {
      if ( v6 != 2 )
      {
LABEL_5:
        KeyframeSequence::Calculate(*((KeyframeSequence **)this + 38), a3);
        CExpressionValueStack::PushConstant(a3, *((const struct CExpressionValue **)this + 38), v7, v8);
        v3 = (char *)this + 465;
        goto LABEL_6;
      }
      *((_DWORD *)this + 93) = *((_DWORD *)this + 92);
      CKeyframeAnimation::GetAnimationTimeLength(this);
      v14 = *((_DWORD *)this + 107);
      v15 = 0;
      if ( v14 >= 1 )
      {
        v15 = v14 - 1;
      }
      CKeyframeAnimation::PrepareSequenceForIteration(this, v15);
      v13 = v16;
    }
    KeyframeSequence::ResetTime(*((KeyframeSequence **)this + 38), v13);
    goto LABEL_5;
  }
LABEL_6:
  v9 = (KeyframeSequence *)*((_QWORD *)this + 38);
  if ( (*((_BYTE *)v9 + 132) & 1) != 0 )
  {
    KeyframeSequence::Stop(v9);
  }
LABEL_8:
  *v3 &= ~1u;
  v10 = *v3;
  *((_BYTE *)this + 464) &= ~0x80u;
  *((_DWORD *)this + 93) = 0;
  v11 = (*((_BYTE *)this + 464) & 0x20) == 0;
  *v3 = v10 & 0xF9;
  if ( v11 )
  {
    v12 = CBaseExpression::NotifyAnimationStopped(this);
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x76Du, 0LL);
    }
  }
}
