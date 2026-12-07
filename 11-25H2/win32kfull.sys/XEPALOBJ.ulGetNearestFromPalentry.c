/*
 * XREFs of ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 * Callers:
 *     XLATEOBJ_iXlate
 * Callees:
 *     <none>
 */

__int64 __fastcall XEPALOBJ::ulGetNearestFromPalentry(XEPALOBJ *this, __int64 a2, int a3)
{
  if ( a3 )
  {
    return XEPALOBJ::ulDispatchGFPEFunction((__int64)this, *(unsigned int *)(*(_QWORD *)this + 96LL), (unsigned int)a2);
  }
  else
  {
    return XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((__int64)this, a2);
  }
}
