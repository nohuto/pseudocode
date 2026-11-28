/*
 * XREFs of WfpAleFindAndAcquireTcb @ 0x14015FA80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1400F3110 (IppInspectReferenceLocalAddress.c)
 *     TcpInspectFindAndReferenceTcb @ 0x14014F04C (TcpInspectFindAndReferenceTcb.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpAleFindAndAcquireTcb(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        ULONG_PTR *a7)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rbx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v13 = 0;
  v14 = a2;
  v12 = a3;
  IppInspectReferenceLocalAddress(a1 != 2 ? 0x29 : 0, 1, &v11);
  if ( !v11 )
    return 0LL;
  v10 = TcpInspectFindAndReferenceTcb(a1, v11, a4, a5, a6);
  IppDereferenceLocalAddress(v11);
  if ( v10 )
    *a7 = v10[37].Signature;
  return v10;
}
