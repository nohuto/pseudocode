/*
 * XREFs of MiArePagefileContentsCorrupted
 * Callers:
 *     MiIsStandbyPageCorrupted
 *     MiValidatePagefilePageHash
 * Callees:
 *     MiComputePageHash
 *     MiGetPagingFileOffset
 *     MiLateWritePageHash
 *     MiObtainPagefileHashes
 *     MiPageHashBugCheck
 */

__int64 __fastcall MiArePagefileContentsCorrupted(__int64 a1, __int128 *a2, int a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  __int64 v8; // r15
  int PagingFileOffset; // eax
  unsigned int v10; // edi
  __int64 v11; // rbx
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  int v14; // eax
  unsigned __int64 v15; // r8
  int v16; // eax
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+40h] [rbp-38h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(_QWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL))
                 + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v6 + 16)) >> 4)
                 + 18528);
  PagingFileOffset = MiGetPagingFileOffset(v7);
  v10 = 0;
  v11 = (v7 >> 5) & 0x1F;
  v12 = PagingFileOffset;
  if ( !a2 )
  {
    MiObtainPagefileHashes(v8, PagingFileOffset, 1u, (__int64)&v19);
    a2 = &v19;
  }
  if ( (unsigned int)(*(_DWORD *)a2 - 2) <= 1 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)a2 && (dword_140FC6200 & 1) == 0 && (_DWORD)v11 != 31 )
  {
    if ( (unsigned int)v11 >> 3 == 3 )
    {
      if ( (v11 & 7) != 0 )
      {
        return 0LL;
      }
    }
    else if ( (unsigned int)v11 >> 3 == 1 )
    {
      return 0LL;
    }
  }
  v13 = 0;
  v14 = MiGetPagingFileOffset(*(_QWORD *)(v6 + 16));
  MiComputePageHash((__int64)&v18, a1, v15, v14);
  if ( *(_DWORD *)a2 != 1 )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( dword_140E37410 )
      {
        if ( *((_QWORD *)a2 + 1) == *((_QWORD *)&v18 + 1) )
        {
          if ( *((_DWORD *)a2 + 1) != DWORD1(v18) )
          {
            v13 = 56;
          }
        }
        else
        {
          v13 = 59;
        }
      }
    }
    else
    {
      v13 = MiLateWritePageHash(v8, v12, (__int64)a2, (__int64)&v18);
      if ( !v13 )
      {
        return 0LL;
      }
    }
  }
  v16 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == 1 )
  {
    v13 = 60;
    goto LABEL_29;
  }
  if ( v16 != (_DWORD)v18 && (unsigned int)(v16 - 2) > 1 )
  {
    v13 = v13 != 0 ? 57 : 63;
    goto LABEL_29;
  }
  if ( !v13 )
  {
    return 0LL;
  }
LABEL_29:
  ++dword_140E302D8;
  qword_140E302E8 = a1;
  if ( !dword_140E302D4 )
  {
    MiPageHashBugCheck(v13, v12, (unsigned int *)&v18, (unsigned int *)a2, a3);
  }
  if ( dword_140E302D4 == 1 )
  {
    return 1;
  }
  return v10;
}
