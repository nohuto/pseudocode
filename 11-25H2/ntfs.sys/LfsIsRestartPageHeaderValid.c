/*
 * XREFs of LfsIsRestartPageHeaderValid
 * Callers:
 *     LfsReadRestart
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartPageHeaderValid(_DWORD *a1, __int64 a2, __int64 a3, _BYTE *a4, _BYTE *a5)
{
  unsigned int v7; // r10d
  unsigned int v8; // r11d
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  __int16 v16; // ax
  __int16 v17; // cx
  __int64 v18; // rdx

  *a4 = 0;
  *a5 = 0;
  v7 = *(_DWORD *)(a3 + 16);
  v8 = *(_DWORD *)(a3 + 20);
  if ( v7 < 0x200 || v8 < 0x200 )
  {
    return 0;
  }
  v9 = 0;
  v10 = 1;
  do
  {
    v11 = v9 + 1;
    if ( (v10 & v8) == 0 )
    {
      v11 = v9;
    }
    v9 = v11;
    v10 *= 2;
  }
  while ( v10 );
  if ( v11 != 1 )
  {
    return 0;
  }
  v12 = 1;
  v13 = 0;
  do
  {
    v14 = v13 + 1;
    if ( (v12 & v7) == 0 )
    {
      v14 = v13;
    }
    v13 = v14;
    v12 *= 2;
  }
  while ( v12 );
  if ( v14 != 1 || a2 && (_DWORD)a2 != v7 )
  {
    return 0;
  }
  v15 = *(unsigned __int16 *)(a3 + 24);
  if ( ((v15 + 7) & 0xFFFFFFF8) != v15
    || (unsigned __int16)v15 > *(_WORD *)(a3 + 16)
    || (unsigned __int16)v15 < (unsigned __int16)(*(_WORD *)(a3 + 4) + 2 * ((v7 >> 9) + 1)) )
  {
    return 0;
  }
  v16 = *(_WORD *)(a3 + 28);
  if ( v16 >= 2 || v16 == 1 && *(__int16 *)(a3 + 26) > 0 )
  {
    *a4 = 1;
  }
  v17 = *(_WORD *)(a3 + 28);
  if ( (*a1 & 0x80u) == 0 )
  {
    if ( v17 > 2 )
    {
      goto LABEL_26;
    }
    return 1;
  }
  if ( v17 <= 3 )
  {
    return 1;
  }
LABEL_26:
  v18 = *(unsigned __int16 *)(a3 + 24);
  if ( (unsigned int)(v18 + 16) <= 0x200 && (*(_BYTE *)(v18 + a3 + 14) & 2) != 0 )
  {
    *a5 = 1;
    return 1;
  }
  return 0;
}
