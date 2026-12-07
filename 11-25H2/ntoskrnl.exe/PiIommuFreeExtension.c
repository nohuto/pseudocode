/*
 * XREFs of PiIommuFreeExtension
 * Callers:
 *     PiIommuAllocateExtension
 *     PipDmgDestroyIommuExtension
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

void __fastcall PiIommuFreeExtension(_BYTE *P)
{
  void *v2; // rcx

  if ( (P[16] & 2) != 0 )
  {
    KeBugCheckEx(0xCAu, 0x11uLL, (ULONG_PTR)P, *((unsigned __int16 *)P + 8), 0x1001uLL);
  }
  v2 = *(void **)P;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'dpnP');
    *(_QWORD *)P = 0LL;
  }
  ExFreePoolWithTag(P, 'dpnP');
}
