/*
 * XREFs of MiClearVadBits
 * Callers:
 *     MiRemoveVad
 * Callees:
 *     MiClearVadCellBits
 */

unsigned __int64 __fastcall MiClearVadBits(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned int v7; // ebx
  unsigned __int64 result; // rax
  _KPROCESS *v10; // rcx
  __int64 v11; // rsi
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1 >> 16;
  v6 = a2 >> 16;
  v7 = 0;
  if ( a3
    && ((a1 ^ ((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12)) & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    ++v5;
  }
  if ( a4
    && ((a2 ^ ((*(unsigned int *)(a4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32)) << 12)) & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    result = v6 - 1;
    if ( !v6 )
    {
      return result;
    }
    --v6;
  }
  result = (unsigned __int64)KeGetCurrentThread();
  v12 = 0;
  v10 = *(_KPROCESS **)(result + 184);
  v11 = (__int64)&v10[2].ActiveProcessors[2].StaticBitmap[29];
  if ( v10[2].ActiveProcessors[3].StaticBitmap[23] )
  {
    result = 0LL;
    do
    {
      MiClearVadCellBits((unsigned __int64 *)(v11 + 72 * result), v5, v6, a3, a4, &v12);
      result = ++v7;
    }
    while ( (unsigned __int64)v7 < *(_QWORD *)(v11 + 216) );
  }
  return result;
}
