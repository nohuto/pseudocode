/*
 * XREFs of PciFpbPdoMarkHiberPhase @ 0x14002A5B0
 * Callers:
 *     PciMarkHiberPhase @ 0x140023E30 (PciMarkHiberPhase.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbPdoMarkHiberPhase(__int64 a1)
{
  unsigned int i; // ebx
  unsigned __int64 result; // rax
  _QWORD **v4; // rsi
  _QWORD *v5; // rdi

  for ( i = 0; i < 2; ++i )
  {
    result = -i;
    v4 = (_QWORD **)((i != 0 ? 0x38 : 0) + a1 + 128);
    v5 = *v4;
    if ( *v4 != v4 && v5 )
    {
      do
      {
        PoSetHiberRange(0LL, 0x10000u, v5, 0x28uLL, 0x64696350u);
        result = *v5;
        v5 = (_QWORD *)result;
      }
      while ( (_QWORD **)result != v4 && result );
    }
  }
  return result;
}
