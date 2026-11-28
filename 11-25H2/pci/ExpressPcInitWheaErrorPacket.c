/*
 * XREFs of ExpressPcInitWheaErrorPacket @ 0x140061A20
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x14002D620 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciInitWheaErrorPacket @ 0x140033208 (PciInitWheaErrorPacket.c)
 */

__int64 __fastcall ExpressPcInitWheaErrorPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        unsigned __int8 a10,
        unsigned __int8 a11,
        __int64 a12)
{
  __int64 result; // rax
  __int16 v14; // [rsp+28h] [rbp-30h]

  PciInitWheaErrorPacket(a1, (GUID *)a3, a4, a6, a8, v14, a10, a11, a12);
  *(_DWORD *)(a3 + 68) += 68;
  *(_BYTE *)(a3 + 356) = 1;
  *(_OWORD *)(a3 + 288) = *(_OWORD *)a5;
  *(_OWORD *)(a3 + 304) = *(_OWORD *)(a5 + 16);
  *(_OWORD *)(a3 + 320) = *(_OWORD *)(a5 + 32);
  *(_OWORD *)(a3 + 336) = *(_OWORD *)(a5 + 48);
  result = *(unsigned int *)(a5 + 64);
  *(_DWORD *)(a3 + 352) = result;
  return result;
}
