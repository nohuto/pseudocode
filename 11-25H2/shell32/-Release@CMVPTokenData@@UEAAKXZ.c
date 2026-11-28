/*
 * XREFs of ?Release@CMVPTokenData@@UEAAKXZ @ 0x18041B980
 * Callers:
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x180419A3C (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18041B5A0 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMVPTokenData@@AEAA@XZ @ 0x1804196E4 (--1CMVPTokenData@@AEAA@XZ.c)
 */

__int64 __fastcall CMVPTokenData::Release(CMVPTokenData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMVPTokenData::~CMVPTokenData(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
