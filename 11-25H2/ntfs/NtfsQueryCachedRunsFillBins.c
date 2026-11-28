/*
 * XREFs of NtfsQueryCachedRunsFillBins @ 0x1400DADA0
 * Callers:
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall NtfsQueryCachedRunsFillBins(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  __int64 v8; // rcx
  int v9; // r10d
  int v10; // esi
  int v11; // ebx
  unsigned int v12; // ebp
  int v13; // eax
  unsigned __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // ecx
  _BYTE *result; // rax

  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  *a7 = 0;
  if ( *(_WORD *)(a3 + 68) )
  {
    do
    {
      v12 = v8 + 1;
      v13 = *(_DWORD *)(a2 + 4);
      v14 = (*a5 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
      v15 = (unsigned int)(v8 + 1);
      if ( (v13 & 8) != 0 )
      {
        if ( (unsigned int)v8 >= *(_DWORD *)(a2 + 24) && (unsigned int)v8 <= *(_DWORD *)(a2 + 28) )
          goto LABEL_9;
      }
      else if ( (v13 & 0x10) == 0 || v15 >= *(_QWORD *)(a2 + 24) && v15 <= *(_QWORD *)(a2 + 32) )
      {
LABEL_9:
        ++v10;
        *a5 = v14 + 16;
        if ( v14 + 16 <= a6 )
        {
          *a7 = 1;
          *(_QWORD *)v14 = v15;
          v16 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 24) + 2 * v8);
          *(_DWORD *)(v14 + 12) = -1;
          *(_DWORD *)(v14 + 8) = v16;
          *a7 = 0;
          if ( !v9 )
            v9 = v14 - (_DWORD)a4;
          ++v11;
        }
      }
      v8 = v12;
    }
    while ( v12 < *(unsigned __int16 *)(a3 + 68) );
  }
  result = a4 + 18;
  if ( (unsigned __int64)(a4 + 18) <= a6 )
  {
    *a7 = 1;
    a4[8] = *(unsigned __int16 *)(a3 + 68);
    result = a7;
    a4[9] = v10;
    a4[10] = v11;
    a4[11] = v9;
    *a7 = 0;
  }
  return result;
}
