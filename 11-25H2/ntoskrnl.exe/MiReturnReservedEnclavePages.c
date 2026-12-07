/*
 * XREFs of MiReturnReservedEnclavePages
 * Callers:
 *     MiAddPagesToEnclave
 *     MiDeleteEnclavePages
 *     MiInitializeEnclave
 * Callees:
 *     MiReturnEnclavePage
 *     MiUnlinkPageChainHead
 */

void __fastcall MiReturnReservedEnclavePages(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 *v4; // rax

  if ( a2 )
  {
    v2 = a2;
    v3 = a1 + 96;
    do
    {
      v4 = MiUnlinkPageChainHead(v3);
      if ( !v4 )
      {
        break;
      }
      MiReturnEnclavePage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4 + 0x44000000000LL) >> 4));
      --v2;
    }
    while ( v2 );
  }
}
