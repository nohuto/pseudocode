/*
 * XREFs of NtfsSetShareAccess @ 0x1401FB900
 * Callers:
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSetShareAccess(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7)
{
  int v7; // r11d
  __int64 v8; // rbx
  int v9; // eax
  __int64 result; // rax
  int v11; // ecx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  int v16; // eax
  _QWORD *v17; // rcx
  _QWORD *v18; // r8
  _QWORD *v19; // rdx

  v7 = a7;
  v8 = 0LL;
  if ( (a4 & 3) == 0 || (a4 & 1) == 0 )
  {
    if ( !a6 )
      goto LABEL_5;
    goto LABEL_3;
  }
  if ( a6 )
  {
LABEL_3:
    v8 = a6 + 36;
    if ( *(_WORD *)(a5 + 264) || (v9 = *(_DWORD *)(a5 + 256), v9 != 128) && (v9 || (*(_DWORD *)(a5 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a5 + 256) != 160 )
        v7 = a7 | 0x80;
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a5 + 264)
    && ((v16 = *(_DWORD *)(a5 + 256), v16 == 128) || !v16 && (*(_DWORD *)(a5 + 200) & 0x10) != 0)
    || *(_DWORD *)(a5 + 256) == 160 )
  {
    LODWORD(a1) = a1 & 0xFFFEFFFF;
    return IoSetLinkShareAccess(a1, (unsigned int)a2 | 4, a3, a5 + 228, 0LL, a7);
  }
LABEL_5:
  result = IoSetLinkShareAccess(a1, a2, a3, a5 + 228, v8, v7);
  if ( v8 )
  {
    v11 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    result = (unsigned int)(v11 - 1);
    if ( (unsigned __int8)(v11 - 1) <= 1u )
    {
      v12 = *(_QWORD *)(a6 + 48);
      if ( (_BYTE)v11 == 2 )
      {
        v17 = *(_QWORD **)(v12 + 48);
        v18 = (_QWORD *)(v12 + 48);
        while ( v17 != v18 )
        {
          result = *((unsigned int *)v17 - 13);
          v19 = v17 - 7;
          if ( (result & 2) == 0 )
          {
            result = v19[24];
            if ( *(_BYTE *)(result + 65) == 1 )
            {
              if ( v17 != (_QWORD *)56 )
              {
                *((_DWORD *)v19 + 9) = *(_DWORD *)(a6 + 36);
                *((_DWORD *)v19 + 10) = *(_DWORD *)(a6 + 40);
                result = *(unsigned int *)(a6 + 44);
                *((_DWORD *)v19 + 11) = result;
              }
              return result;
            }
          }
          v17 = (_QWORD *)*v17;
        }
      }
      else if ( (_BYTE)v11 == 1 )
      {
        v13 = *(_QWORD **)(v12 + 48);
        v14 = (_QWORD *)(v12 + 48);
        while ( v13 != v14 )
        {
          result = *((unsigned int *)v13 - 13);
          v15 = v13 - 7;
          if ( (result & 2) == 0 )
          {
            result = v15[24];
            if ( *(_BYTE *)(result + 65) == 2 )
            {
              if ( v13 != (_QWORD *)56 )
              {
                *((_DWORD *)v15 + 9) = *(_DWORD *)(a6 + 36);
                *((_DWORD *)v15 + 10) = *(_DWORD *)(a6 + 40);
                result = *(unsigned int *)(a6 + 44);
                *((_DWORD *)v15 + 11) = result;
              }
              return result;
            }
          }
          v13 = (_QWORD *)*v13;
        }
      }
    }
  }
  return result;
}
