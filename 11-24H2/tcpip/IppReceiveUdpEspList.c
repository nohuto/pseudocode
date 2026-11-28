/*
 * XREFs of IppReceiveUdpEspList @ 0x1400F4840
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveUdpEspInternal @ 0x1400F48AC (IppReceiveUdpEspInternal.c)
 */

char __fastcall IppReceiveUdpEspList(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al
  char v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v4 = *(_BYTE *)(a1 + 185) >> 7;
  IppReceiveUdpEspInternal(*(_QWORD *)(a1 + 8), *(_QWORD *)(v1 + 40), (unsigned int)&v4, a1 + 44, a1 + 48);
  result = *(_BYTE *)(a1 + 185) >> 7;
  if ( v4 != result )
    *(_BYTE *)(a1 + 185) = (v4 << 7) | *(_BYTE *)(a1 + 185) & 0x7F;
  return result;
}
