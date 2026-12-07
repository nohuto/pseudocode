/*
 * XREFs of IrqArbAllocateEntry
 * Callers:
 *     <none>
 * Callees:
 *     ArbAllocateEntry
 */

__int64 __fastcall IrqArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v4; // r11
  unsigned __int64 v5; // r10

  v2 = *(_QWORD *)(a2 + 32);
  v3 = 0;
  v4 = 0LL;
  v5 = a2;
  while ( v2 )
  {
    if ( *(_QWORD *)(v2 + 32) == v4 )
    {
      ++v3;
    }
    else
    {
      if ( v3 > (unsigned __int16)IrqArbInterruptLimit )
      {
        break;
      }
      v4 = *(_QWORD *)(v2 + 32);
      v3 = 1;
    }
    v2 = *(_QWORD *)(v5 + 112);
    v5 += 80LL;
  }
  if ( v3 <= (unsigned __int16)IrqArbInterruptLimit )
  {
    return ArbAllocateEntry(a1, a2);
  }
  else
  {
    return 3221225626LL;
  }
}
