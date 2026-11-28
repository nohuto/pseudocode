/*
 * XREFs of UdpOffloadCopyUroCharacteristics @ 0x14011641C
 * Callers:
 *     UdpOffloadUpdateInterface @ 0x1401162F4 (UdpOffloadUpdateInterface.c)
 *     UdpOffloadAddInterface @ 0x140129590 (UdpOffloadAddInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall UdpOffloadCopyUroCharacteristics(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // al
  bool v4; // zf
  __int64 v5; // rcx
  bool result; // al
  char v7; // cl

  v3 = *(_BYTE *)(a3 + 8);
  v4 = *(_BYTE *)(a2 + 89) == v3;
  *(_BYTE *)(a2 + 89) = v3;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL);
  result = !v4;
  if ( *(_WORD *)(v5 + 82) >= 0xD9u && *(_BYTE *)(v5 + 81) >= 8u )
  {
    v7 = *(_BYTE *)(v5 + 296);
    if ( v7 != *(_BYTE *)(a2 + 85) )
    {
      result = 1;
      *(_BYTE *)(a2 + 85) = v7;
    }
  }
  return result;
}
