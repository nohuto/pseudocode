/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802F4A80
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802E1710 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x180127ACC (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int BlobWithIndex; // eax
  unsigned int v2; // r8d
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  rguid1 = 0LL;
  BlobWithIndex = DataObj_GetBlobWithIndex(a1, word_18075D728, -1, &rguid1, 0x10u);
  v2 = 0;
  if ( BlobWithIndex >= 0 )
    return IsEqualGUID(&rguid1, &CLSID_RecycleBin) != 0;
  return v2;
}
