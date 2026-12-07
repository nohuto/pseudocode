/*
 * XREFs of Uart16550PutByte
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall Uart16550PutByte(__int64 a1, __int64 a2, char a3)
{
  char v4; // di
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // rdx
  __int16 v11; // r8
  char v12; // al

  v4 = a2;
  if ( !a1 || !*(_QWORD *)a1 )
  {
    return 3LL;
  }
  if ( (*(_BYTE *)(a1 + 12) & 4) != 0 )
  {
    LOBYTE(a2) = 6;
    for ( LOBYTE(a2) = guard_dispatch_icall_no_overrides(a1, a2);
          (a2 & 0xB0) != 0xB0;
          LOBYTE(a2) = guard_dispatch_icall_no_overrides(a1, a2) )
    {
      if ( (a2 & 0x80u) == 0LL )
      {
        LOBYTE(a2) = 5;
        guard_dispatch_icall_no_overrides(a1, a2);
        if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
        {
          guard_dispatch_icall_no_overrides(a1, 0LL);
        }
      }
      LOBYTE(a2) = 6;
    }
  }
  LOBYTE(a2) = 5;
  v6 = guard_dispatch_icall_no_overrides(a1, a2);
  if ( v6 == -1 )
  {
    return 3LL;
  }
  while ( (v6 & 0x20) == 0 )
  {
    LOBYTE(v7) = 6;
    v9 = guard_dispatch_icall_no_overrides(a1, v7);
    v11 = *(_WORD *)(a1 + 12);
    v12 = v9 & 0x40;
    if ( v12 == 0 && (v11 & 2) != 0 || v12 != 0 && (v11 & 2) == 0 )
    {
      *(_WORD *)(a1 + 12) = v11 | 4;
    }
    if ( !a3 )
    {
      return 3LL;
    }
    LOBYTE(v10) = 5;
    v6 = guard_dispatch_icall_no_overrides(a1, v10);
  }
  LOBYTE(v8) = v4;
  guard_dispatch_icall_no_overrides(a1, 0LL, v8);
  return 0LL;
}
