/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x140019798
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _SINGLE_LIST_ENTRY **a2)
{
  _KDPC *BufferChainingDpc; // r8
  _SINGLE_LIST_ENTRY *Next; // r10
  unsigned int v6; // ebx
  __int16 TargetInfoAsUlong; // ax
  __int16 v8; // di
  char v9; // dl
  unsigned int v10; // ecx
  __int64 result; // rax

  BufferChainingDpc = WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
  Next = 0LL;
  v6 = 0;
  TargetInfoAsUlong = WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->TargetInfoAsUlong;
  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc->TargetInfoAsUlong != 0xFFFF )
  {
    v8 = *(_WORD *)(a1 + 42);
    do
    {
      if ( BufferChainingDpc->Number != v8 || TargetInfoAsUlong != *(_WORD *)(a1 + 40) )
        goto LABEL_14;
      v9 = BYTE1(BufferChainingDpc->ProcessorHistory);
      v10 = 1;
      if ( (v9 & 2) != 0 )
      {
        if ( LOBYTE(BufferChainingDpc->ProcessorHistory) != *(_BYTE *)(a1 + 44) )
          goto LABEL_14;
        v10 = 3;
      }
      if ( (v9 & 1) == 0 )
        goto LABEL_12;
      if ( *((_WORD *)&BufferChainingDpc->0 + 2) == *(_WORD *)(a1 + 48)
        && *((_WORD *)&BufferChainingDpc->0 + 3) == *(_WORD *)(a1 + 50) )
      {
        v10 += 4;
LABEL_12:
        if ( v10 > v6 )
        {
          Next = BufferChainingDpc->DpcListEntry.Next;
          v6 = v10;
        }
      }
LABEL_14:
      BufferChainingDpc = (_KDPC *)((char *)BufferChainingDpc + 24);
      TargetInfoAsUlong = BufferChainingDpc->TargetInfoAsUlong;
    }
    while ( LOWORD(BufferChainingDpc->TargetInfoAsUlong) != 0xFFFF );
  }
  result = 0LL;
  *a2 = Next;
  return result;
}
