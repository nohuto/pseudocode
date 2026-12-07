/*
 * XREFs of ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SampleInitialValueAndFinalValueIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?SetStartTimeIfNecessary@CNaturalAnimation@@AEAAX_K@Z
 */

__int64 __fastcall CNaturalAnimation::SetupAnimationIfNecessary(CNaturalAnimation *this)
{
  unsigned __int32 v1; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  __int64 FrameTargetTime; // rax

  v1 = 0;
  if ( (*((_BYTE *)this + 532) & 1) == 0 )
  {
    v4 = CNaturalAnimation::SampleInitialValueAndFinalValueIfNecessary(this);
    v1 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x28Eu, 0LL);
      *((_BYTE *)this + 532) &= ~1u;
    }
    else
    {
      v5 = *((_DWORD *)this + 72);
      *(_QWORD *)((char *)this + 292) = *((_QWORD *)this + 35);
      *((_DWORD *)this + 75) = v5;
      CNaturalAnimation::InitializeForces(this);
      FrameTargetTime = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
      CNaturalAnimation::SetStartTimeIfNecessary(this, FrameTargetTime);
      *((_BYTE *)this + 532) = *((_BYTE *)this + 532) & 0xF6 | 1;
    }
  }
  return v1;
}
