/*
 * XREFs of ?IsPastDelay@CNaturalAnimation@@AEAA_NXZ
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?ToMilliseconds@TimeDelta@@QEBAHXZ
 */

bool __fastcall CNaturalAnimation::IsPastDelay(CNaturalAnimation *this)
{
  TimeDelta *v1; // rdi

  v1 = (CNaturalAnimation *)((char *)this + 368);
  if ( (int)TimeDelta::ToMilliseconds((CNaturalAnimation *)((char *)this + 368)) >= *((_DWORD *)this + 90) )
  {
    return 1;
  }
  *(_QWORD *)v1 = CComposition::GetFrameTargetTime(*((CComposition **)this + 3))
                - *((_QWORD *)this + 43)
                - Time::s_luBegin.QuadPart;
  return (int)TimeDelta::ToMilliseconds(v1) >= *((_DWORD *)this + 90);
}
