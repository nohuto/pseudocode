/*
 * XREFs of CalcBitsOffsetInDIB @ 0x18034F28C
 * Callers:
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18034E47C (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcBitsOffsetInDIB(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  int v4; // r9d
  unsigned __int16 v5; // cx
  __int64 v6; // rbx
  int v7; // r9d
  int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // eax
  int v11; // ecx

  v2 = 0LL;
  if ( !a1 || a2 < 0x2C )
    return v2;
  v4 = *(_DWORD *)(a1 + 32);
  if ( !v4 )
  {
    v5 = *(_WORD *)(a1 + 14);
    if ( v5 <= 8u )
      v4 = 1 << v5;
  }
  if ( ((*(_WORD *)(a1 + 14) - 16) & 0xFFEF) == 0 && *(_DWORD *)(a1 + 16) == 3 )
    v4 = 3;
  v6 = (unsigned int)(4 * v4);
  if ( *(_DWORD *)a1 == 12 )
  {
    v7 = (int)((*(unsigned __int16 *)(a1 + 8) * *(unsigned __int16 *)(a1 + 10) * *(unsigned __int16 *)(a1 + 4) + 31) & 0xFFFFFFE0)
       / 8;
    v8 = *(unsigned __int16 *)(a1 + 6);
LABEL_11:
    v9 = v8 * v7;
    goto LABEL_18;
  }
  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 <= 0xA )
  {
    v11 = 1033;
    if ( _bittest(&v11, v10) )
    {
      v7 = -*(_DWORD *)(a1 + 8);
      if ( *(int *)(a1 + 8) > 0 )
        v7 = *(_DWORD *)(a1 + 8);
      v8 = (int)((*(_DWORD *)(a1 + 4) * *(unsigned __int16 *)(a1 + 12) * *(unsigned __int16 *)(a1 + 14) + 31) & 0xFFFFFFE0)
         / 8;
      goto LABEL_11;
    }
  }
  v9 = *(_DWORD *)(a1 + 20);
LABEL_18:
  if ( (unsigned __int64)v9 + v6 + 40 <= a2 )
    return (unsigned int)v6 + a1 + 40;
  return v2;
}
