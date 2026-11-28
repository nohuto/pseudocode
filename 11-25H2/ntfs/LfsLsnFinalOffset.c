/*
 * XREFs of LfsLsnFinalOffset @ 0x1402A9624
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1401282B8 (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x1402870FC (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // edi
  unsigned int v9; // r11d
  unsigned int v10; // ebp
  __int64 result; // rax
  char v12; // [rsp+40h] [rbp+18h] BYREF

  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v7 = *(_DWORD *)(a1 + 40) - v6;
  v8 = v6 - 1;
  v9 = a3 + *(unsigned __int16 *)(a1 + 96);
  if ( v9 < a3 )
    ExRaiseStatus(23);
  if ( v9 > v7 )
  {
    v10 = *(_DWORD *)(a1 + 88);
    v8 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v12);
    while ( v9 > v10 );
  }
  result = v9;
  *a4 += v9 + (unsigned __int64)v8;
  return result;
}
