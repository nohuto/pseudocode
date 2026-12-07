/*
 * XREFs of ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?AddExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?CalculateAnimationElapsedTimeInSeconds@CNaturalAnimation@@AEAAMXZ
 *     ?ChangeBasis@CVector3ForceEvaluator@@QEAAXAEBUD2DMatrix@@@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 *     ?GetStopValue@CNaturalAnimation@@AEAA?ATInternalValue@1@XZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?PeekStackValue@CNaturalAnimation@@AEAA?ATInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?Update@CVector3Force@@QEAA?AUD2DVector3@@MPEAVCExpressionValueStack@@_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall CNaturalAnimation::CalculateValue(
        CNaturalAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  bool v4; // di
  _BYTE *v5; // rsi
  int v9; // eax
  char v10; // dl
  __int64 v11; // r8
  float v12; // xmm6_4
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // xmm0_8
  int v19; // eax
  __int64 StopValue; // rax
  __int64 v21; // xmm0_8
  int *v22; // r8
  char v23; // cl
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  _BYTE v28[16]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v29; // [rsp+88h] [rbp-39h] BYREF
  int v30; // [rsp+90h] [rbp-31h]
  __int64 v31; // [rsp+98h] [rbp-29h] BYREF
  int v32; // [rsp+A0h] [rbp-21h]
  int v33; // [rsp+A8h] [rbp-19h] BYREF
  int v34; // [rsp+ACh] [rbp-15h] BYREF
  int v35; // [rsp+B0h] [rbp-11h] BYREF
  int v36; // [rsp+B4h] [rbp-Dh] BYREF
  int v37; // [rsp+B8h] [rbp-9h] BYREF
  int v38; // [rsp+BCh] [rbp-5h] BYREF
  float v39; // [rsp+C0h] [rbp-1h] BYREF
  int TracingCookie; // [rsp+C4h] [rbp+3h] BYREF
  _BYTE v41[16]; // [rsp+C8h] [rbp+7h] BYREF

  v4 = 0;
  v5 = (char *)this + 572;
  *a4 = 0;
  if ( a3 != *((_QWORD *)this + 52) && (*v5 & 8) == 0 )
  {
    v9 = *((_DWORD *)this + 40);
    if ( v9 != 52 && v9 != 18 && v9 != 35 )
    {
LABEL_14:
      if ( (*((_BYTE *)this + 572) & 8) != 0 )
      {
        CExpressionManager::AddExpressionToBeRemoved(*(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL), this);
      }
      return;
    }
    if ( CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(*((_QWORD *)this + 53) + 16LL))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v11 + 84)) )
    {
      *v5 = v10 | 4;
    }
    if ( CNaturalAnimation::GenerateVector3Basis(this) )
    {
      CVector3ForceEvaluator::ChangeBasis(
        (CVector3ForceEvaluator *)(*((_QWORD *)this + 53) + 16LL),
        (CNaturalAnimation *)((char *)this + 444));
    }
    v12 = CNaturalAnimation::CalculateAnimationElapsedTimeInSeconds((CComposition **)this);
    CVector3Force::Update(*((_QWORD *)this + 53), (__int64)&v31, v12);
    if ( CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(*((_QWORD *)this + 53) + 16LL))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v13 + 84))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v14 + 152)) )
    {
      *a4 = 1;
      if ( (*v5 & 8) == 0 )
      {
        v29 = 0LL;
        v30 = 0;
        D3DXVec3TransformCoord(
          (struct D2DVector3 *)&v29,
          (const struct D2DVector3 *)&v31,
          (CNaturalAnimation *)((char *)this + 508));
        v15 = v30;
        *(_QWORD *)((char *)this + 332) = v29;
        *((_DWORD *)this + 85) = v15;
        *((float *)this + 83) = *((float *)this + 86) + *((float *)this + 83);
        *((float *)this + 84) = *((float *)this + 87) + *((float *)this + 84);
        *((float *)this + 85) = *((float *)this + 88) + *((float *)this + 85);
        v16 = *((_DWORD *)this + 85);
        v29 = *(_QWORD *)((char *)this + 332);
        v30 = v16;
        CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v29, a2);
LABEL_13:
        if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0 )
        {
          CNaturalAnimation::PeekStackValue((__int64)this, (__int64)v41, a2);
          if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 4LL) )
          {
            v23 = *a4;
            v34 = v22[1];
            v35 = *v22;
            v36 = v32;
            v28[0] = v23;
            v24 = v22[2];
            v37 = HIDWORD(v31);
            v33 = v24;
            v38 = v31;
            v39 = v12;
            TracingCookie = CBaseExpression::GetTracingCookie(this);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
              v25,
              byte_18041B542,
              v26,
              v27,
              (__int64)&TracingCookie,
              (__int64)&v39,
              (__int64)&v38,
              (__int64)&v37,
              (__int64)&v36,
              (__int64)&v35,
              (__int64)&v34,
              (__int64)&v33,
              (__int64)v28);
          }
        }
        goto LABEL_14;
      }
    }
    else
    {
      *a4 = 0;
    }
    v18 = *((_QWORD *)this + 43);
    v19 = *((_DWORD *)this + 88);
    *((_BYTE *)this + 572) |= 8u;
    *(_QWORD *)((char *)this + 332) = v18;
    *((_DWORD *)this + 85) = v19;
    StopValue = CNaturalAnimation::GetStopValue((__int64)this, (__int64)v41);
    v21 = *(_QWORD *)StopValue;
    LODWORD(StopValue) = *(_DWORD *)(StopValue + 8);
    v29 = v21;
    v30 = StopValue;
    CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v29, a2);
    if ( (*((_BYTE *)this + 224) & 2) != 0 )
    {
      CBaseExpression::NotifyAnimationCompleted(this);
    }
    *((_BYTE *)this + 224) &= ~1u;
    goto LABEL_13;
  }
  if ( (*v5 & 8) == 0 )
  {
    v4 = (*v5 & 0x40) != 0;
  }
  *a4 = v4;
  v17 = *((_DWORD *)this + 85);
  v31 = *(_QWORD *)((char *)this + 332);
  v32 = v17;
  CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v31, a2);
}
