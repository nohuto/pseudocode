/*
 * XREFs of FindNvmeAuthKeyById
 * Callers:
 *     AddNvmeAuthKey
 *     NvmeAdapterConnectController
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

PVOID __fastcall FindNvmeAuthKeyById(int a1)
{
  _BYTE Buffer[4]; // [rsp+20h] [rbp-338h] BYREF
  int v4; // [rsp+24h] [rbp-334h]

  memset_0(Buffer, 0, 0x314uLL);
  v4 = a1;
  return RtlLookupElementGenericTable(&NvmeAuthKeyTable, Buffer);
}
