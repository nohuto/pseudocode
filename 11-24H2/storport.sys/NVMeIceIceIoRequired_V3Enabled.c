/*
 * XREFs of NVMeIceIceIoRequired_V3Enabled
 * Callers:
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 * Callees:
 *     <none>
 */

__int64 __fastcall NVMeIceIceIoRequired_V3Enabled(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  _BYTE *v3; // r9
  char v4; // si
  unsigned int v5; // ebp
  unsigned int v6; // r11d
  unsigned int *v7; // rbx
  __int64 v8; // rax
  _BYTE *v9; // rdi
  unsigned __int64 v10; // r10

  v1 = *(_QWORD *)(a1 + 224);
  if ( !v1 || !*(_QWORD *)(v1 + 3600) )
  {
    return 3238002705LL;
  }
  if ( *(_DWORD *)(a1 + 800) != -1 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 216) + 116LL) & 1) == 0 )
  {
    return 3238002705LL;
  }
  v2 = *(_QWORD *)(a1 + 168);
  if ( *(_BYTE *)(v2 + 2) != 40 )
  {
    return 3238002705LL;
  }
  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(v2 + 20) )
  {
    return 3238002705LL;
  }
  v5 = *(_DWORD *)(v2 + 56);
  v6 = 0;
  if ( !v5 )
  {
    return 3238002705LL;
  }
  v7 = (unsigned int *)(v2 + 120);
  while ( 1 )
  {
    v8 = *v7;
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
    ++v6;
    ++v7;
    if ( v6 >= v5 )
    {
      goto LABEL_27;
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
          goto LABEL_27;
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
      goto LABEL_27;
    }
    goto LABEL_22;
  }
  if ( v8 + 40 > v10 )
  {
LABEL_22:
    if ( v4 )
    {
      goto LABEL_27;
    }
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v8 + v2 + 10) )
  {
    v3 = (_BYTE *)(v8 + v2 + 24);
  }
LABEL_27:
  if ( v3 && ((*v3 - 8) & 0x5D) == 0 )
  {
    return 0LL;
  }
  return 3238002705LL;
}
