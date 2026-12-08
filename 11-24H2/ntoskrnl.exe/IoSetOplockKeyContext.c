/*
 * XREFs of IoSetOplockKeyContext
 * Callers:
 *     FsRtlpAttachOplockKey
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 */

__int64 __fastcall IoSetOplockKeyContext(PFILE_OBJECT a1, __int128 *a2, unsigned __int16 a3)
{
  int v3; // r15d
  __int64 *FileObjectExtension; // rdi
  unsigned int v7; // ebx
  _OWORD *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int64 *Pool2; // r12
  unsigned int v13; // ebp

  v3 = a3;
  if ( (unsigned __int16)(a3 - 1) > 1u )
  {
    return 3221225485LL;
  }
  FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  v7 = 0;
  if ( FileObjectExtension )
  {
    if ( FileObjectExtension != qword_1400148D0 )
    {
      goto LABEL_4;
    }
    return (unsigned int)-1073741670;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
  FileObjectExtension = Pool2;
  v13 = Pool2 == 0LL ? 0xC000009A : 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->FileObjectExtension, (signed __int64)Pool2, 0LL) )
  {
    if ( Pool2 && Pool2 != qword_1400148D0 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  }
  if ( !Pool2 )
  {
    return v13;
  }
LABEL_4:
  v8 = ExAllocateFromNPagedLookasideList(&IopOplockFoExtLookasideList);
  if ( !v8 )
  {
    return 3221225626LL;
  }
  *v8 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  *(_WORD *)v8 = v3;
  if ( v3 == 1 )
  {
    v10 = *a2;
  }
  else
  {
    if ( v3 != 2 )
    {
      goto LABEL_12;
    }
    if ( *((_BYTE *)a2 + 32) )
    {
      v9 = *a2;
      *((_WORD *)v8 + 1) |= 1u;
      *(_OWORD *)((char *)v8 + 4) = v9;
    }
    if ( !*((_BYTE *)a2 + 33) )
    {
      goto LABEL_12;
    }
    v10 = a2[1];
  }
  *((_WORD *)v8 + 1) |= 2u;
  *(_OWORD *)((char *)v8 + 20) = v10;
LABEL_12:
  if ( _InterlockedCompareExchange64(FileObjectExtension + 7, (signed __int64)v8, 0LL) )
  {
    v7 = -1073741823;
    ExFreeToNPagedLookasideList(&IopOplockFoExtLookasideList, v8);
  }
  return v7;
}
