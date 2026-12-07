/*
 * XREFs of ?CanReleaseAnalogToken@CFlipToken@@UEAAJPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 */

__int64 __fastcall CFlipToken::CanReleaseAnalogToken(CFlipToken *this, bool *a2)
{
  __int64 result; // rax
  CompositionSurfaceObject *v4; // rcx
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  *a2 = 0;
  if ( *((_DWORD *)this + 6) == 2 )
  {
    *a2 = 1;
    *((_DWORD *)this + 6) = 3;
    CFlipToken::TraceStateChanged(this);
    v4 = (CompositionSurfaceObject *)*((_QWORD *)this + 6);
    v5 = 0;
    result = CompositionSurfaceObject::NotifyTokenInFrame(v4, this, &v5);
    if ( (int)result >= 0 )
    {
      *((_BYTE *)this + 577) = v5;
    }
  }
  else
  {
    ++*((_DWORD *)this + 10);
  }
  return result;
}
