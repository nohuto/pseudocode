/*
 * XREFs of bi_windup @ 0x1801433E8
 * Callers:
 *     _tr_flush_block @ 0x180171638 (_tr_flush_block.c)
 *     _tr_stored_block @ 0x1802EDB40 (_tr_stored_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5984);
  if ( v1 <= 8 )
  {
    if ( v1 <= 0 )
      goto LABEL_4;
    LOBYTE(v1) = *(_BYTE *)(a1 + 5980);
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5981);
  }
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
LABEL_4:
  *(_WORD *)(a1 + 5980) = 0;
  *(_DWORD *)(a1 + 5984) = 0;
  return v1;
}
