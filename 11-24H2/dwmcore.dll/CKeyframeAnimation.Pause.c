/*
 * XREFs of ?Pause@CKeyframeAnimation@@AEAAXXZ
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CKeyframeAnimation::Pause(CKeyframeAnimation *this)
{
  char v1; // al

  if ( (*((_BYTE *)this + 545) & 1) != 0 )
  {
    v1 = *((_BYTE *)this + 544);
    if ( v1 < 0 )
    {
      *((_BYTE *)this + 544) = v1 & 0x7F;
      *(_BYTE *)(*((_QWORD *)this + 44) + 140LL) &= ~2u;
    }
  }
}
