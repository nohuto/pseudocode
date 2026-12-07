/*
 * XREFs of ?_CcdFreeUnicodeString@CCD_SET_STRING_ID@@SAXPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall CCD_SET_STRING_ID::_CcdFreeUnicodeString(struct _UNICODE_STRING *a1)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1->Buffer);
  *a1 = 0LL;
}
