/*
 * XREFs of ?GetCurrentZ@CDrawingContext@@UEBAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawingContext::GetCurrentZ(CDrawingContext *this)
{
  if ( *((_BYTE *)this + 7921) )
  {
    return *((unsigned int *)this + 1990);
  }
  else
  {
    return 0LL;
  }
}
