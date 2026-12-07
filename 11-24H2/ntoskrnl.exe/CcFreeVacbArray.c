/*
 * XREFs of CcFreeVacbArray
 * Callers:
 *     CcDereferenceVacbArray
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

void __fastcall CcFreeVacbArray(_DWORD *a1)
{
  if ( a1[1] )
  {
    KeBugCheckEx(0x34u, 0x295uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  ExFreePoolWithTag(a1, 'aVcV');
}
