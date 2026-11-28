/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x140019798
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _QWORD *a2)
{
  _WORD *CurrentIrp; // r8
  __int64 v3; // r10
  unsigned int v6; // ebx
  __int16 v7; // ax
  __int16 v8; // di
  char v9; // dl
  unsigned int v10; // ecx
  __int64 result; // rax

  CurrentIrp = WPP_MAIN_CB.Queue.Wcb.CurrentIrp;
  v3 = 0LL;
  v6 = 0;
  v7 = *(_WORD *)WPP_MAIN_CB.Queue.Wcb.CurrentIrp;
  if ( *(_WORD *)WPP_MAIN_CB.Queue.Wcb.CurrentIrp != 0xFFFF )
  {
    v8 = *(_WORD *)(a1 + 42);
    do
    {
      if ( CurrentIrp[1] != v8 || v7 != *(_WORD *)(a1 + 40) )
        goto LABEL_14;
      v9 = *((_BYTE *)CurrentIrp + 17);
      v10 = 1;
      if ( (v9 & 2) != 0 )
      {
        if ( *((_BYTE *)CurrentIrp + 16) != *(_BYTE *)(a1 + 44) )
          goto LABEL_14;
        v10 = 3;
      }
      if ( (v9 & 1) == 0 )
        goto LABEL_12;
      if ( CurrentIrp[2] == *(_WORD *)(a1 + 48) && CurrentIrp[3] == *(_WORD *)(a1 + 50) )
      {
        v10 += 4;
LABEL_12:
        if ( v10 > v6 )
        {
          v3 = *((_QWORD *)CurrentIrp + 1);
          v6 = v10;
        }
      }
LABEL_14:
      CurrentIrp += 12;
      v7 = *CurrentIrp;
    }
    while ( *CurrentIrp != 0xFFFF );
  }
  result = 0LL;
  *a2 = v3;
  return result;
}
