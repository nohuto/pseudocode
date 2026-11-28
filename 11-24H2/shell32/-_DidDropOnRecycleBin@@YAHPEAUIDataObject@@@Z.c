/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x1802EDB50
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802DD110 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z @ 0x18012E61C (-DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int BlobWithIndex; // eax
  unsigned int v2; // r8d
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  rguid1 = 0LL;
  BlobWithIndex = DataObj_GetBlobWithIndex(a1, word_180742628, -1, &rguid1, 0x10u);
  v2 = 0;
  if ( BlobWithIndex >= 0 )
    return IsEqualGUID(&rguid1, &CLSID_RecycleBin) != 0;
  return v2;
}
