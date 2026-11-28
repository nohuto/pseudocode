/*
 * XREFs of BasepInitializeNtCopyChunkContexts @ 0x1801009FC
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BasepGetNextSparseRange @ 0x180100B74 (BasepGetNextSparseRange.c)
 */

__int64 __fastcall BasepInitializeNtCopyChunkContexts(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        signed __int64 a4,
        _DWORD *a5,
        int a6,
        unsigned int a7,
        int a8,
        _DWORD *a9)
{
  unsigned int v12; // r9d
  unsigned int v13; // ebp
  int v14; // r13d
  int v15; // r11d
  __int64 result; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // r14
  signed __int64 v19; // rdx
  int v20; // edx
  unsigned int v21; // [rsp+88h] [rbp+10h]

  v21 = a2;
  v12 = 1;
  if ( a5 )
  {
    a5[4] = 0;
    *a5 = 0;
  }
  v13 = 0;
  v14 = -a8;
  v15 = a4 + a8;
  *a9 = 0;
  while ( v13 < a2 )
  {
    v17 = (unsigned __int64)v13 << 6;
    v18 = v17 + a1;
    *(_DWORD *)(v17 + a1 + 56) = 0;
    if ( a5 )
    {
      if ( *a5 )
        goto LABEL_10;
      *(_QWORD *)v18 = a3;
      result = BasepGetNextSparseRange((_DWORD)a5, a7, a4, v18, v17 + a1 + 24);
      v12 = result;
      v20 = v14 & (*(_DWORD *)(v18 + 24) + a8 - 1);
      *(_QWORD *)(v18 + 8) = *(_QWORD *)v18;
      *(_DWORD *)(v18 + 24) = v20;
      if ( !(_DWORD)result )
        return result;
      v15 = a4 + a8;
      if ( !a5[4] )
      {
        *a5 = 1;
LABEL_10:
        *(_DWORD *)(v18 + 56) = 1;
        ++*a9;
      }
    }
    else
    {
      *(_DWORD *)(a1 + v17 + 24) = a7;
      v19 = a3 + a7 * (unsigned __int64)v13;
      *(_QWORD *)v18 = v19;
      *(_QWORD *)(a1 + v17 + 8) = v19;
      if ( a6 )
      {
        if ( a7 + v19 > a4 )
          *(_DWORD *)(a1 + v17 + 24) = v14 & (v15 - *(_DWORD *)v18 - 1);
      }
      if ( v19 >= a4 )
        goto LABEL_10;
    }
    a2 = v21;
    ++v13;
  }
  return v12;
}
