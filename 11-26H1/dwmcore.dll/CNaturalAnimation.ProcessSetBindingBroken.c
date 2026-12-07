/*
 * XREFs of ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?ExpressionValueFromInternalValue@CNaturalAnimation@@AEAAXAEBTInternalValue@1@PEAVCExpressionValue@@@Z
 *     ?GetStopValue@CNaturalAnimation@@AEAA?ATInternalValue@1@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CNaturalAnimation::ProcessSetBindingBroken(
        CNaturalAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 v6; // eax
  const union CNaturalAnimation::InternalValue *StopValue; // rax
  const char *v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  signed __int32 v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[64]; // [rsp+40h] [rbp-68h] BYREF
  int v15; // [rsp+80h] [rbp-28h]

  v3 = 0;
  if ( (*((_BYTE *)this + 216) & 2) != 0 )
  {
    v6 = CBaseExpression::NotifyAnimationDisconnected(this);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x212u, 0LL);
    }
    else if ( *((_BYTE *)a3 + 8) )
    {
      v15 = 0;
      StopValue = (const union CNaturalAnimation::InternalValue *)CNaturalAnimation::GetStopValue(
                                                                    (__int64)this,
                                                                    (__int64)v13);
      CNaturalAnimation::ExpressionValueFromInternalValue(this, StopValue, (struct CExpressionValue *)v14, v8);
      v11 = CBaseExpression::SetOutputValue(this, (const struct CExpressionValue *)v14, v9, v10);
      v3 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x218u, 0LL);
      }
      CExpressionValue::DestroyCurrent((CExpressionValue *)v14);
    }
  }
  return v3;
}
