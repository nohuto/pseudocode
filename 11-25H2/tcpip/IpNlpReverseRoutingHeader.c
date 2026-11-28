/*
 * XREFs of IpNlpReverseRoutingHeader @ 0x14017BB90
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppReverseGenericAddressArray @ 0x14017C22C (IppReverseGenericAddressArray.c)
 */

__int64 __fastcall IpNlpReverseRoutingHeader(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned int v3; // ebx

  if ( !*(_DWORD *)a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    IppReverseGenericAddressArray(v1 + 3, (unsigned int)*(unsigned __int8 *)(v1 + 1) - 3, 4LL);
    *(_BYTE *)(v1 + 2) = 4;
    return 0LL;
  }
  if ( *(_DWORD *)a1 == 41 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(unsigned __int8 *)(v2 + 1) - 8;
    IppReverseGenericAddressArray(v2 + 8, v3, 16LL);
    *(_BYTE *)(v2 + 3) = v3 >> 4;
    return 0LL;
  }
  return 3221225485LL;
}
