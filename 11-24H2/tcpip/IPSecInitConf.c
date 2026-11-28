/*
 * XREFs of IPSecInitConf @ 0x140275DB4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1402762C0 (IPSecSetupEspInitInboundOperationState.c)
 * Callees:
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IPSecInitConf(__int64 a1, _QWORD *a2, const void *a3, int a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v10; // rcx
  __int64 result; // rax
  int v13; // esi
  size_t v14; // r8

  if ( !a7 )
  {
    *(_QWORD *)a6 = *(_QWORD *)(a1 + 40);
    v10 = *(unsigned __int8 *)(a1 + 1);
    result = (unsigned int)(v10 - 6);
    if ( (unsigned __int8)(v10 - 6) <= 2u )
    {
      v13 = (unsigned __int8)byte_140229AD8[48 * v10];
      v14 = (unsigned __int8)byte_140229AD8[48 * v10];
      *(_DWORD *)(a6 + 8) = *(_DWORD *)(*(unsigned __int16 *)(a1 + 8) + *(_QWORD *)(a1 + 16) - 4LL);
      memmove((void *)(a6 + 12), a3, v14);
      *(_QWORD *)(a6 + 40) = *a2;
      memset((void *)(a6 + 120), 0, 0x58uLL);
      *(_DWORD *)(a6 + 120) = 88;
      *(_DWORD *)(a6 + 136) = v13 + 4;
      *(_QWORD *)(a6 + 160) = a5;
      result = a6 + 52;
      *(_QWORD *)(a6 + 176) = a6 + 52;
      *(_DWORD *)(a6 + 124) = 1;
      *(_QWORD *)(a6 + 128) = a6 + 8;
      *(_QWORD *)(a6 + 144) = a6 + 40;
      *(_DWORD *)(a6 + 152) = 8;
      *(_DWORD *)(a6 + 168) = a4;
      *(_DWORD *)(a6 + 184) = 64;
      *(_DWORD *)(a6 + 200) = 1;
    }
  }
  return result;
}
