/*
 * XREFs of IsValidWallpaperPath
 * Callers:
 *     ValidateSolarConfiguration
 * Callees:
 *     <none>
 */

char __fastcall IsValidWallpaperPath(_WORD *a1)
{
  unsigned __int64 v1; // r9
  _QWORD *v2; // r8
  _WORD *v3; // rax
  _WORD *v4; // rax
  _WORD *v5; // rax
  _WORD *v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rax
  char v9; // dl
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  char v13; // al
  _WORD *v14; // rax
  _WORD *v15; // r8
  _WORD *v16; // rdx

  v1 = *((_QWORD *)a1 + 2);
  if ( v1 < 3 )
  {
    goto LABEL_22;
  }
  v2 = a1 + 12;
  v3 = a1;
  if ( *((_QWORD *)a1 + 3) > 7uLL )
  {
    v3 = *(_WORD **)a1;
  }
  if ( *v3 < 0x41u )
  {
    goto LABEL_13;
  }
  v4 = a1;
  if ( *v2 > 7uLL )
  {
    v4 = *(_WORD **)a1;
  }
  if ( *v4 > 0x5Au )
  {
LABEL_13:
    v5 = a1;
    if ( *v2 > 7uLL )
    {
      v5 = *(_WORD **)a1;
    }
    if ( *v5 < 0x61u )
    {
      goto LABEL_22;
    }
    v6 = a1;
    if ( *v2 > 7uLL )
    {
      v6 = *(_WORD **)a1;
    }
    if ( *v6 > 0x7Au )
    {
      goto LABEL_22;
    }
  }
  v7 = a1;
  if ( *v2 > 7uLL )
  {
    v7 = *(_WORD **)a1;
  }
  if ( v7[1] != 58 )
  {
    goto LABEL_22;
  }
  v8 = a1;
  if ( *v2 > 7uLL )
  {
    v8 = *(_WORD **)a1;
  }
  if ( v8[2] == 92 || v8[2] == 47 )
  {
    v9 = 1;
  }
  else
  {
LABEL_22:
    v9 = 0;
    v2 = a1 + 12;
    if ( v1 < 3 )
    {
LABEL_36:
      v13 = 0;
      goto LABEL_37;
    }
  }
  v10 = a1;
  if ( *v2 > 7uLL )
  {
    v10 = *(_WORD **)a1;
  }
  if ( *v10 != 92 && *v10 != 47 )
  {
    goto LABEL_36;
  }
  v11 = a1;
  if ( *v2 > 7uLL )
  {
    v11 = *(_WORD **)a1;
  }
  if ( v11[1] != 92 && v11[1] != 47 )
  {
    goto LABEL_36;
  }
  v12 = a1;
  if ( *v2 > 7uLL )
  {
    v12 = *(_WORD **)a1;
  }
  if ( v12[2] == 92 || v12[2] == 47 )
  {
    goto LABEL_36;
  }
  v13 = 1;
LABEL_37:
  if ( v9 || v13 )
  {
    if ( *v2 <= 7uLL )
    {
      v14 = a1;
      v15 = a1;
    }
    else
    {
      v14 = *(_WORD **)a1;
      a1 = v14;
      v15 = v14;
    }
    v16 = &a1[v1];
    if ( v15 == v16 )
    {
      return 1;
    }
    while ( *v14 >= 0x20u )
    {
      if ( ++v14 == v16 )
      {
        return 1;
      }
    }
  }
  return 0;
}
