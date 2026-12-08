/*
 * XREFs of ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 * Callers:
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     GreDrawStream
 * Callees:
 *     <none>
 */

__int64 __fastcall ERECTL::operator+=(struct _RECTL *a1, struct _RECTL *a2)
{
  __int64 result; // rax
  LONG v3; // r10d
  LONG bottom; // r9d
  LONG top; // r8d
  int right; // r8d

  result = (unsigned int)a1->right;
  if ( a1->left == (_DWORD)result || (v3 = a1->top, bottom = a1->bottom, v3 == bottom) )
  {
    *a1 = *a2;
  }
  else
  {
    if ( a2->left < a1->left )
    {
      a1->left = a2->left;
    }
    top = a2->top;
    if ( top < v3 )
    {
      a1->top = top;
    }
    right = a2->right;
    if ( right > (int)result )
    {
      a1->right = right;
    }
    result = (unsigned int)a2->bottom;
    if ( (int)result > bottom )
    {
      a1->bottom = result;
    }
  }
  return result;
}
