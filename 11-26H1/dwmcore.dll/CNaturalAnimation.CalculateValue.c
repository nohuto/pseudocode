/*
 * XREFs of ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?AddExpressionToBeRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?CalculateAnimationElapsedTimeInSeconds@CNaturalAnimation@@AEAAMXZ
 *     ?ChangeBasis@CVector3ForceEvaluator@@QEAAXAEBUD2DMatrix@@@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?GenerateVector3Basis@CNaturalAnimation@@AEAA_NXZ
 *     ?GetStopValue@CNaturalAnimation@@AEAA?ATInternalValue@1@XZ
 *     ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?PeekStackValue@CNaturalAnimation@@AEAA?ATInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?Update@CVector3Force@@QEAA?AUD2DVector3@@MPEAVCExpressionValueStack@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CNaturalAnimation::CalculateValue(
        CNaturalAnimation *this,
        struct CExpressionValueStack *a2,
        struct CalculateValueResult *a3,
        const char *a4)
{
  bool v4; // di
  _BYTE *v5; // rsi
  int v9; // eax
  char v10; // dl
  __int64 v11; // r8
  float v12; // xmm6_4
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // xmm0_8
  int v16; // eax
  __int64 StopValue; // rax
  __int64 v18; // xmm0_8
  const char *v19; // r9
  int *v20; // r8
  __int64 v21; // r9
  char v22; // cl
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  const char *v26; // r9
  int v27; // eax
  _BYTE v28[16]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v29; // [rsp+88h] [rbp-29h] BYREF
  int v30; // [rsp+90h] [rbp-21h]
  __int64 v31; // [rsp+98h] [rbp-19h] BYREF
  int v32; // [rsp+A0h] [rbp-11h]
  int v33; // [rsp+A8h] [rbp-9h] BYREF
  int v34; // [rsp+ACh] [rbp-5h] BYREF
  int v35; // [rsp+B0h] [rbp-1h] BYREF
  int v36; // [rsp+B4h] [rbp+3h] BYREF
  int v37; // [rsp+B8h] [rbp+7h] BYREF
  int v38; // [rsp+BCh] [rbp+Bh] BYREF
  float v39; // [rsp+C0h] [rbp+Fh] BYREF
  int v40; // [rsp+C4h] [rbp+13h] BYREF
  _BYTE v41[32]; // [rsp+C8h] [rbp+17h] BYREF

  v4 = 0;
  *(_BYTE *)a3 = 0;
  v5 = (char *)this + 532;
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 920LL) != *((_QWORD *)this + 47) && (*v5 & 8) == 0 )
  {
    v9 = *((_DWORD *)this + 38);
    if ( v9 != 18 && v9 != 35 && v9 != 52 )
    {
LABEL_22:
      if ( (*((_BYTE *)this + 532) & 8) != 0 )
      {
        CExpressionManager::AddExpressionToBeRemoved(*(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL), this);
      }
      return;
    }
    if ( CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(*((_QWORD *)this + 48) + 16LL))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v11 + 84)) )
    {
      *v5 = v10 | 4;
    }
    if ( CNaturalAnimation::GenerateVector3Basis(this) )
    {
      CVector3ForceEvaluator::ChangeBasis(
        (CVector3ForceEvaluator *)(*((_QWORD *)this + 48) + 16LL),
        (CNaturalAnimation *)((char *)this + 404));
    }
    v12 = CNaturalAnimation::CalculateAnimationElapsedTimeInSeconds((CComposition **)this);
    CVector3Force::Update(*((_QWORD *)this + 48), (__int64)&v31, v12);
    if ( CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(*((_QWORD *)this + 48) + 16LL))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v13 + 84))
      || CScalarForceEvaluator::IsInMotion((CScalarForceEvaluator *)(v14 + 152)) )
    {
      *(_BYTE *)a3 = 1;
      if ( (*v5 & 8) == 0 )
      {
        v29 = 0LL;
        v30 = 0;
        D3DXVec3TransformCoord(
          (struct D2DVector3 *)&v29,
          (const struct D2DVector3 *)&v31,
          (CNaturalAnimation *)((char *)this + 468));
        v24 = v30;
        *(_QWORD *)((char *)this + 292) = v29;
        *((_DWORD *)this + 75) = v24;
        *((float *)this + 73) = *((float *)this + 73) + *((float *)this + 76);
        *((float *)this + 74) = *((float *)this + 77) + *((float *)this + 74);
        *((float *)this + 75) = *((float *)this + 78) + *((float *)this + 75);
        v25 = *((_DWORD *)this + 75);
        v29 = *(_QWORD *)((char *)this + 292);
        v30 = v25;
        CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v29, a2, v26);
LABEL_18:
        if ( *((_DWORD *)this + 55) )
        {
          CNaturalAnimation::PeekStackValue((__int64)this, (__int64)v41, (__int64)a2);
          if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 4LL) )
          {
            v22 = *(_BYTE *)a3;
            v34 = v20[1];
            v35 = *v20;
            v36 = v32;
            v37 = HIDWORD(v31);
            v38 = v31;
            v40 = *((_DWORD *)this + 55);
            v28[0] = v22;
            v23 = (unsigned int)v20[2];
            v39 = v12;
            v33 = v23;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
              v23,
              byte_1803CFDE5,
              (__int64)v20,
              v21,
              (__int64)&v40,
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
        goto LABEL_22;
      }
    }
    else
    {
      *(_BYTE *)a3 = 0;
    }
    v15 = *((_QWORD *)this + 38);
    *((_BYTE *)this + 532) = *v5 | 8;
    v16 = *((_DWORD *)this + 78);
    *(_QWORD *)((char *)this + 292) = v15;
    *((_DWORD *)this + 75) = v16;
    StopValue = CNaturalAnimation::GetStopValue((__int64)this, (__int64)v41);
    v18 = *(_QWORD *)StopValue;
    LODWORD(StopValue) = *(_DWORD *)(StopValue + 8);
    v29 = v18;
    v30 = StopValue;
    CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v29, a2, v19);
    if ( (*((_BYTE *)this + 216) & 2) != 0 )
    {
      CBaseExpression::NotifyAnimationCompleted(this);
    }
    *((_BYTE *)this + 216) &= ~1u;
    goto LABEL_18;
  }
  if ( (*v5 & 8) == 0 )
  {
    v4 = (*v5 & 0x40) != 0;
  }
  *(_BYTE *)a3 = v4;
  v27 = *((_DWORD *)this + 75);
  v31 = *(_QWORD *)((char *)this + 292);
  v32 = v27;
  CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v31, a2, a4);
}
