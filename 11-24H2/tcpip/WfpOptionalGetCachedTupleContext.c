/*
 * XREFs of WfpOptionalGetCachedTupleContext @ 0x14015BFC4
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x14010183C (WfpAleGetTupleStateEntry.c)
 *     GetTupleKey @ 0x14011052C (GetTupleKey.c)
 *     WfpAleDestroyTupleEntry @ 0x14013F3C8 (WfpAleDestroyTupleEntry.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14015A8CC (HandOffAuthFwIpsecStateToAleEntry.c)
 *     WfpGetTuplePacketHash @ 0x14015BE24 (WfpGetTuplePacketHash.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall WfpOptionalGetCachedTupleContext(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int a9,
        int a10)
{
  __int64 v12; // r11
  __int64 TupleStateEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  memset(v18, 0, sizeof(v18));
  GetTupleKey(a3, a6, a7, a2, a4, a5, a10, (__int64)v18);
  WfpGetTuplePacketHash(v12, a2, a9, &v16);
  TupleStateEntry = WfpAleGetTupleStateEntry(
                      (__int64)v18,
                      (unsigned int)(a10 != 0) + 2,
                      (__int64)&v16,
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v17);
  v14 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v17;
  if ( !TupleStateEntry && v17 )
    HandOffAuthFwIpsecStateToAleEntry(v17, a1);
  return WfpAleDestroyTupleEntry((__int64)v14);
}
