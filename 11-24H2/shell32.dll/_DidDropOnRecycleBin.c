/*
 * XREFs of ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 * Callers:
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall _DidDropOnRecycleBin(struct IDataObject *a1)
{
  int BlobWithIndex; // eax
  unsigned int v2; // r8d
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  BlobWithIndex = DataObj_GetBlobWithIndex(a1, word_180742628, -1, &v4, 0x10u);
  v2 = 0;
  if ( BlobWithIndex >= 0 )
  {
    return IsEqualGUID(&v4, &CLSID_RecycleBin);
  }
  return v2;
}
