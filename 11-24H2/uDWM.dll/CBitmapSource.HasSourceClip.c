/*
 * XREFs of ?HasSourceClip@CBitmapSource@@QEBA_NXZ
 * Callers:
 *     ?Initialize@CDrawNineGridInstruction@@AEAAJPEAVCBitmapSource@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CBitmapSource::HasSourceClip(CBitmapSource *this)
{
  char result; // al

  result = 0;
  if ( *((int *)this + 20) > 0 && *((int *)this + 22) > 0 && *((int *)this + 21) > 0 && *((int *)this + 23) > 0 )
  {
    return 1;
  }
  return result;
}
