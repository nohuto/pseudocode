/*
 * XREFs of ?Initialize@CColorMatrixEffectMarshaler@DirectComposition@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFilterEffectMarshaler@DirectComposition@@MEAAJXZ
 */

__int64 __fastcall DirectComposition::CColorMatrixEffectMarshaler::Initialize(
        DirectComposition::CColorMatrixEffectMarshaler *this)
{
  __int64 result; // rax

  result = DirectComposition::CFilterEffectMarshaler::Initialize(this);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 14) = 1065353216LL;
    result = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_DWORD *)this + 32) = 0;
    *(_QWORD *)((char *)this + 132) = 1065353216LL;
    *(_QWORD *)((char *)this + 140) = 0LL;
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 1065353216LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_DWORD *)this + 42) = 0;
    *(_QWORD *)((char *)this + 172) = 1065353216LL;
    *(_QWORD *)((char *)this + 180) = 0LL;
    *((_DWORD *)this + 47) = 0;
  }
  *((_QWORD *)this + 24) = 1LL;
  return result;
}
