/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x14027C7FC
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x14005D510 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_140229808 + 192 * *(unsigned __int8 *)(a1 + 1));
}
