/*
 * XREFs of IPSecGetCryptoProcessedLength @ 0x14026DA74
 * Callers:
 *     IPSecReceiveOffload @ 0x14026E5AC (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x140002C70 (IppGetSegmentationOffloadPacketCount.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecIsAhSa @ 0x1402663AC (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1402663E4 (IPSecIsEspSa.c)
 *     IPsecGetEspOverhead @ 0x14026EBFC (IPsecGetEspOverhead.c)
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  int v4; // esi
  int SegmentationOffloadPacketCount; // edi
  unsigned int v9; // ebx
  char v10; // r9

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  SegmentationOffloadPacketCount = 0;
  while ( v3 )
  {
    v4 += *((_DWORD *)v3 + 6);
    v3 = (__int64 *)*v3;
    ++SegmentationOffloadPacketCount;
  }
  v9 = (unsigned int)IPSecIsEspSa(a2) != 0 ? v4 : 0;
  if ( (unsigned int)IPSecIsAhSa(a2) )
  {
    if ( v10 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
      SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v9 += v4 + a3 * SegmentationOffloadPacketCount;
    if ( (unsigned int)IPSecIsEspSa(a2) )
      v9 += SegmentationOffloadPacketCount * IPsecGetEspOverhead(a2);
  }
  return v9;
}
