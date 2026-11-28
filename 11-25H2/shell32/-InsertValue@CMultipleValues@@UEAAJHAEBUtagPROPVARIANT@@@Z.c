/*
 * XREFs of ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1802D5180
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802D46D0 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1802D4C30 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 */

__int64 __fastcall CMultipleValues::InsertValue(struct _DSA **this, int a2, const struct tagPROPVARIANT *a3)
{
  int HasValue; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  HasValue = 1;
  if ( a3->vt )
  {
    HasValue = CMultipleValues::HasValue(this, a3, 0LL);
    if ( HasValue == 1 )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      HasValue = PropVariantCopy(&pvarDest, a3);
      if ( HasValue >= 0 )
      {
        if ( DSA_InsertItem(this[7], a2, &pvarDest) == -1 )
        {
          HasValue = -2147024882;
        }
        else
        {
          HasValue = 0;
          *((_BYTE *)this + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)HasValue;
}
