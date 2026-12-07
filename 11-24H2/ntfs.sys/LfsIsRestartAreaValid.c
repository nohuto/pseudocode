/*
 * XREFs of LfsIsRestartAreaValid
 * Callers:
 *     LfsReadRestart
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartAreaValid(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 v5; // r8
  unsigned int v6; // ecx
  int v8; // edx
  unsigned int v9; // r11d
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int64 v12; // rax
  int i; // ecx
  int v14; // r9d

  v2 = *(unsigned __int16 *)(a1 + 24);
  if ( (unsigned int)(v2 + 24) > 0x1FE )
  {
    return 0;
  }
  v5 = a1 + v2;
  if ( a2 )
  {
    v6 = *(unsigned __int16 *)(v5 + 22);
    if ( v6 < 0x40 || ((v6 + 7) & 0xFFFFFFF8) != v6 )
    {
      return 0;
    }
  }
  else
  {
    v6 = 40;
  }
  if ( (unsigned int)v2 + v6 > 0x1FE )
  {
    return 0;
  }
  v8 = *(unsigned __int16 *)(v5 + 8);
  v9 = *(unsigned __int16 *)(v5 + 20);
  if ( v6 + 160 * v8 > v9 )
  {
    return 0;
  }
  if ( (unsigned int)v2 + v9 > *(_DWORD *)(a1 + 16) )
  {
    return 0;
  }
  v10 = *(_WORD *)(v5 + 10);
  if ( v10 != 0xFFFF && v10 >= (unsigned __int16)v8 )
  {
    return 0;
  }
  v11 = *(_WORD *)(v5 + 12);
  if ( v11 != 0xFFFF && v11 >= (unsigned __int16)v8 )
  {
    return 0;
  }
  v12 = *(_QWORD *)(v5 + 24);
  for ( i = 0; v12; v12 >>= 1 )
  {
    ++i;
  }
  if ( 67 - i != *(_DWORD *)(v5 + 16) )
  {
    return 0;
  }
  if ( a2 )
  {
    v14 = *(unsigned __int16 *)(v5 + 38);
    if ( ((v14 + 7) & 0xFFFFFFF8) != v14
      || ((*(unsigned __int16 *)(v5 + 36) + 7) & 0xFFFFFFF8) != *(unsigned __int16 *)(v5 + 36)
      || (unsigned int)(v14 + 48) > *(_DWORD *)(a1 + 20) )
    {
      return 0;
    }
  }
  return 1;
}
