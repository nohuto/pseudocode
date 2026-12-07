/*
 * XREFs of ?Initialize@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFilterEffectMarshaler@DirectComposition@@MEAAJXZ
 */

__int64 __fastcall DirectComposition::CAffineTransform2DEffectMarshaler::Initialize(
        DirectComposition::CAffineTransform2DEffectMarshaler *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  result = DirectComposition::CFilterEffectMarshaler::Initialize(this);
  if ( (int)result >= 0 )
  {
    result = 0LL;
    *((_DWORD *)this + 30) = 1065353216;
    *((_DWORD *)this + 31) = 0;
    *((_DWORD *)this + 32) = 0;
    *((_DWORD *)this + 33) = 1065353216;
    *((_DWORD *)this + 34) = 0;
    *((_DWORD *)this + 35) = 0;
    *((_DWORD *)this + 36) = 1065353216;
  }
  return result;
}
