/*
 * XREFs of MiStoreUpdatePagefileHash
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     MiGetPagingFileOffset
 *     MiMapPageFileHash
 */

void __fastcall MiStoreUpdatePagefileHash(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r10d
  int v7; // r8d
  unsigned int v8; // edi
  int v9; // r9d
  int v10; // r11d
  unsigned int v11; // ebx
  _QWORD *v12; // r15
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // esi
  int PagingFileOffset; // ebp
  __int64 v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  v18 = a2;
  v4 = 0;
  v17 = *(_QWORD *)(a2 + 56);
  v7 = 16;
  v8 = 16;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = (_QWORD *)(a3 + 48);
  if ( a4 )
  {
    v13 = 96LL;
    do
    {
      if ( *v12 == qword_140E375F8 || (v14 = *(_QWORD *)(v13 + *(_QWORD *)(a2 + 72)), (v14 & 4) == 0) )
      {
        PagingFileOffset = v10;
        v15 = v7;
      }
      else
      {
        v15 = (unsigned __int16)v14 >> 12;
        PagingFileOffset = MiGetPagingFileOffset(v14);
      }
      if ( PagingFileOffset == v10 && v8 == v15 )
      {
        ++v4;
      }
      else
      {
        if ( v8 != v7 )
        {
          MiMapPageFileHash(*(_QWORD *)(v17 + 8LL * v8 + 18528), a3, v11 - v4, v9, v4);
          a2 = v18;
          v7 = 16;
        }
        v8 = v15;
        v9 = PagingFileOffset;
        v10 = PagingFileOffset;
        v4 = 1;
      }
      ++v11;
      v13 += 8LL;
      ++v12;
      ++v10;
    }
    while ( v11 < a4 );
    if ( v8 != v7 )
    {
      MiMapPageFileHash(*(_QWORD *)(v17 + 8LL * v8 + 18528), a3, v11 - v4, v9, v4);
    }
  }
}
