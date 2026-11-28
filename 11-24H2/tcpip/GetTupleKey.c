/*
 * XREFs of GetTupleKey @ 0x14011052C
 * Callers:
 *     WfpGetConnectionContext @ 0x14006D1C0 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x14015BFC4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x14018894C (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTupleKey(
        __int16 a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        int a7,
        __int64 a8)
{
  __int16 v8; // ax
  __int64 result; // rax
  __int128 v10; // xmm1

  *(_OWORD *)a8 = 0LL;
  *(_OWORD *)(a8 + 16) = 0LL;
  *(_QWORD *)(a8 + 32) = 0LL;
  if ( a1 == 2 )
  {
    *(_DWORD *)(a8 + 2) = *a2;
    *(_DWORD *)(a8 + 18) = *a3;
    v8 = 4;
  }
  else
  {
    v8 = 16;
    v10 = *(_OWORD *)a3;
    *(_OWORD *)(a8 + 2) = *(_OWORD *)a2;
    *(_OWORD *)(a8 + 18) = v10;
  }
  *(_WORD *)a8 = v8;
  result = a5;
  *(_WORD *)(a8 + 34) = a5;
  *(_BYTE *)(a8 + 38) = a4;
  if ( !a7 )
  {
    result = a6;
    *(_WORD *)(a8 + 36) = a6;
  }
  if ( a4 != 6 && a4 != 17 )
    *(_DWORD *)(a8 + 34) = 0;
  return result;
}
