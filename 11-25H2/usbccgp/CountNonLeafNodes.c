/*
 * XREFs of CountNonLeafNodes @ 0x1400246A0
 * Callers:
 *     CdcCallback @ 0x140024330 (CdcCallback.c)
 *     CountNonLeafNodes @ 0x1400246A0 (CountNonLeafNodes.c)
 * Callees:
 *     CountNonLeafNodes @ 0x1400246A0 (CountNonLeafNodes.c)
 */

char __fastcall CountNonLeafNodes(__int64 **a1)
{
  __int64 *v1; // rdi
  char i; // dl
  __int64 v4; // rax
  char v5; // bl

  v1 = *a1;
  for ( i = 0; v1 != (__int64 *)a1; v1 = (__int64 *)*v1 )
  {
    v4 = v1[4];
    if ( *(_BYTE *)(v4 + 5) == 2 && *(_BYTE *)(v4 + 6) == 8 )
    {
      v5 = i + 1;
      if ( !*((_DWORD *)v1 + 11) )
        v5 = i;
      i = v5 + CountNonLeafNodes(v1 + 2);
    }
    else
    {
      ++i;
    }
  }
  return i;
}
