/*
 * XREFs of ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 *     ?SampleInitialValueAndFinalValueIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?SetStartTimeIfNecessary@CNaturalAnimation@@AEAAX_K@Z
 *     ?ToMilliseconds@TimeDelta@@QEBAHXZ
 */

__int64 __fastcall CNaturalAnimation::CalculateValueWorker(
        CNaturalAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  unsigned int v4; // ebp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // eax
  signed __int32 v13; // eax
  int v14; // eax
  __int64 FrameTargetTime; // rax
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+38h] [rbp-20h]

  v4 = 0;
  *a4 = 1;
  if ( (*((_BYTE *)this + 572) & 1) == 0 )
  {
    v13 = CNaturalAnimation::SampleInitialValueAndFinalValueIfNecessary(this);
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x292u, 0LL);
      *((_BYTE *)this + 572) &= ~1u;
    }
    else
    {
      v14 = *((_DWORD *)this + 82);
      *(_QWORD *)((char *)this + 332) = *((_QWORD *)this + 40);
      *((_DWORD *)this + 85) = v14;
      CNaturalAnimation::InitializeForces(this);
      FrameTargetTime = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
      CNaturalAnimation::SetStartTimeIfNecessary(this, FrameTargetTime);
      *((_BYTE *)this + 572) = *((_BYTE *)this + 572) & 0xF6 | 1;
    }
  }
  v9 = *((_QWORD *)this + 51);
  if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
  {
    LODWORD(v10) = 0x7FFFFFFF;
  }
  else
  {
    v10 = (__int64)((((1000000 * v9 / Time::s_luFreq.QuadPart) >> 63) & 0xFFFFFFFFFFFFFC18uLL)
                  + 500
                  + 1000000 * v9 / Time::s_luFreq.QuadPart)
        / 1000;
  }
  if ( (int)v10 >= *((_DWORD *)this + 100)
    || (*((_QWORD *)this + 51) = CComposition::GetFrameTargetTime(*((CComposition **)this + 3))
                               - *((_QWORD *)this + 48)
                               - Time::s_luBegin.QuadPart,
        (int)TimeDelta::ToMilliseconds((CNaturalAnimation *)((char *)this + 408)) >= *((_DWORD *)this + 100)) )
  {
    CNaturalAnimation::CalculateValue(this, a2, a3, a4);
  }
  else if ( *((_DWORD *)this + 99) == 1 )
  {
    v12 = *((_DWORD *)this + 82);
    v16 = *((_QWORD *)this + 40);
    v17 = v12;
    CNaturalAnimation::PushValueToStack((__int64)this, (float *)&v16, a2);
  }
  else
  {
    v4 = 1;
  }
  result = v4;
  *((_BYTE *)this + 572) ^= (*((_BYTE *)this + 572) ^ (*a4 << 6)) & 0x40;
  return result;
}
