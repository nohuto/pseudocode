/*
 * XREFs of IppUpdateNeighborAddress @ 0x140116CD0
 * Callers:
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

void __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // edi
  void *v6; // rbx
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+28h] [rbp-20h]
  unsigned int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v5 = a4;
  v6 = (void *)(a1 + 168 + a3);
  if ( memcmp(v6, a2, a4) )
  {
    v8[0] = 0;
    v11 = 0;
    v8[1] = 0;
    v10 = v5;
    v9 = v6;
    memmove(v6, a2, v5);
    IppNotifyNeighborChange(a1, 0, (__int64)v8, 4);
  }
}
