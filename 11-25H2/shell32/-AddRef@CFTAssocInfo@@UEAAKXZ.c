/*
 * XREFs of ?AddRef@CFTAssocInfo@@UEAAKXZ @ 0x1805DE360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFTAssocInfo::AddRef(CFTAssocInfo *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 406);
}
