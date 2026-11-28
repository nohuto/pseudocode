/*
 * XREFs of PciBridgeReevaluateWindows @ 0x140053158
 * Callers:
 *     PciProcessBus @ 0x1400783C4 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeReevaluateWindows(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 240) )
  {
    *(_BYTE *)(a1 + 240) = 0;
    *(_QWORD *)(a1 + 248) = 4096LL;
    *(_QWORD *)(a1 + 256) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 400) )
  {
    *(_BYTE *)(a1 + 400) = 0;
    *(_QWORD *)(a1 + 408) = 4096LL;
    *(_QWORD *)(a1 + 416) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 176) )
  {
    *(_BYTE *)(a1 + 176) = 0;
    *(_QWORD *)(a1 + 184) = 0x100000LL;
    *(_QWORD *)(a1 + 192) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 336) )
  {
    *(_BYTE *)(a1 + 336) = 0;
    *(_QWORD *)(a1 + 344) = 0x100000LL;
    *(_QWORD *)(a1 + 352) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    *(_BYTE *)(a1 + 208) = 0;
    *(_QWORD *)(a1 + 216) = 0x100000LL;
    *(_QWORD *)(a1 + 224) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 368) )
  {
    *(_BYTE *)(a1 + 368) = 0;
    *(_QWORD *)(a1 + 376) = 0x100000LL;
    *(_QWORD *)(a1 + 384) = 0x100000LL;
  }
  return result;
}
