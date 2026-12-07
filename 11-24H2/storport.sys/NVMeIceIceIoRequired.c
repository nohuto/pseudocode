/*
 * XREFs of NVMeIceIceIoRequired
 * Callers:
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 * Callees:
 *     <none>
 */

char __fastcall NVMeIceIceIoRequired(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  _BYTE *v3; // r9
  char v4; // di
  unsigned int v5; // esi
  int v6; // r11d
  unsigned int *i; // rbx
  __int64 v8; // rax
  _BYTE *v9; // rbp
  unsigned __int64 v10; // r10

  v1 = *(_QWORD *)(a1 + 224);
  if ( !v1 || !*(_QWORD *)(v1 + 3600) )
  {
    return 0;
  }
  if ( *(_DWORD *)(a1 + 800) != -1 )
  {
    return 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 216) + 116LL) & 1) == 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(a1 + 168);
  if ( *(_BYTE *)(v2 + 2) != 40 )
  {
    return 0;
  }
  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(v2 + 20) )
  {
    return 0;
  }
  v5 = *(_DWORD *)(v2 + 56);
  v6 = 0;
  if ( !v5 )
  {
    return 0;
  }
  for ( i = (unsigned int *)(v2 + 120); ; ++i )
  {
    v8 = *i;
    v9 = v3;
    if ( (unsigned int)v8 >= 0x80 )
    {
      v10 = *(unsigned int *)(v2 + 16);
      if ( (unsigned int)v8 < (unsigned int)v10 )
      {
        break;
      }
    }
LABEL_23:
    if ( ++v6 >= v5 )
    {
      return v3 && ((*v3 - 8) & 0x5D) == 0;
    }
  }
  if ( *(_DWORD *)(v8 + v2) != 64 )
  {
    if ( *(_DWORD *)(v8 + v2) == 65 )
    {
      if ( v8 + 56 <= v10 )
      {
        v4 = 1;
        if ( !*(_BYTE *)(v8 + v2 + 10) )
        {
          return v3 && ((*v3 - 8) & 0x5D) == 0;
        }
        v3 = (_BYTE *)(v8 + v2 + 24);
      }
    }
    else if ( *(_DWORD *)(v8 + v2) == 66 && v8 + 40 <= v10 )
    {
      v3 = (_BYTE *)(v8 + v2 + 32);
      if ( !*(_DWORD *)(v8 + v2 + 12) )
      {
        v3 = v9;
      }
      return v3 && ((*v3 - 8) & 0x5D) == 0;
    }
    goto LABEL_22;
  }
  if ( v8 + 40 > v10 )
  {
LABEL_22:
    if ( v4 )
    {
      return v3 && ((*v3 - 8) & 0x5D) == 0;
    }
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v8 + v2 + 10) )
  {
    v3 = (_BYTE *)(v8 + v2 + 24);
  }
  return v3 && ((*v3 - 8) & 0x5D) == 0;
}
