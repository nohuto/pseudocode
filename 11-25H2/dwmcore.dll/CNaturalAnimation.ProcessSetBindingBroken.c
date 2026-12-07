/*
 * XREFs of ?ProcessSetBindingBroken@CNaturalAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpressionValueFromInternalValue@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValue@@@Z
 *     ?GetStopValue@CNaturalAnimation@@AEAA?ATInternalValue@1@XZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationDisconnected@CBaseExpression@@QEAAJXZ
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CNaturalAnimation::ProcessSetBindingBroken(
        CNaturalAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN *a3,
        __int64 a4)
{
  unsigned __int32 v4; // ebx
  signed __int32 v7; // eax
  __int64 StopValue; // rax
  __int64 v9; // xmm0_8
  __int64 v10; // r8
  const char *v11; // r9
  signed __int32 v12; // eax
  __int64 v14; // [rsp+30h] [rbp-88h] BYREF
  int v15; // [rsp+38h] [rbp-80h]
  _BYTE v16[16]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v17[64]; // [rsp+50h] [rbp-68h] BYREF
  CPolygonBuilder *v18; // [rsp+90h] [rbp-28h] BYREF
  int v19; // [rsp+98h] [rbp-20h]

  v4 = 0;
  if ( (*((_BYTE *)this + 224) & 2) != 0 )
  {
    v7 = CBaseExpression::NotifyAnimationDisconnected(this, (__int64)a2, (__int64)a3, a4);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x216u, 0LL);
    }
    else if ( *((_BYTE *)a3 + 8) )
    {
      memset_0(v17, 0, sizeof(v17));
      v18 = 0LL;
      v19 = 0;
      StopValue = CNaturalAnimation::GetStopValue((__int64)this, (__int64)v16);
      v9 = *(_QWORD *)StopValue;
      LODWORD(StopValue) = *(_DWORD *)(StopValue + 8);
      v14 = v9;
      v15 = StopValue;
      CNaturalAnimation::ExpressionValueFromInternalValue((__int64)this, (unsigned int *)&v14, (__int64)v17);
      v12 = CBaseExpression::SetOutputValue(this, (const struct CExpressionValue *)v17, v10, v11);
      v4 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x21Cu, 0LL);
      }
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v18);
    }
  }
  return v4;
}
