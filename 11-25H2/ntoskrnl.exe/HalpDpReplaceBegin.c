/*
 * XREFs of HalpDpReplaceBegin
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpBuildResumeStructures
 *     HalpDpSortApicList
 *     HalpInterruptDpReplaceBegin
 *     memmove
 */

__int64 __fastcall HalpDpReplaceBegin(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rbp
  __int64 v6; // rsi
  int v7; // ebx
  char *Pool2; // rax
  char *v9; // rdi
  __int64 v10; // rdx
  PVOID v11; // rax
  void *v12; // rcx
  int v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v14 = 0;
  v5 = *(unsigned int *)(*(_QWORD *)(a1 + 16) + 16LL);
  v6 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL);
  if ( (unsigned int)v5 < (unsigned int)v6 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * (v5 + 2 * v6 + 32)), 'ClaH');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *(_DWORD *)Pool2 = v6;
  Pool2[45] = (*(_DWORD *)a1 & 2) != 0;
  if ( (_DWORD)v6 )
  {
    *((_QWORD *)Pool2 + 1) = Pool2 + 128;
    v10 = (__int64)&Pool2[4 * v6 + 128];
    *((_QWORD *)Pool2 + 2) = v10;
    *((_QWORD *)Pool2 + 3) = v10 + 4 * v5;
    memmove(Pool2 + 128, (const void *)(*(_QWORD *)(a1 + 8) + 20LL), 4 * v6);
    memmove(*((void **)v9 + 2), (const void *)(*(_QWORD *)(a1 + 16) + 20LL), 4 * v5);
    HalpDpSortApicList(*((_QWORD *)v9 + 1), v6);
    HalpDpSortApicList(*((_QWORD *)v9 + 2), v5);
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      v9[44] = 1;
    }
    v7 = HalpInterruptDpReplaceBegin(
           *((_QWORD *)v9 + 1),
           *((_QWORD *)v9 + 2),
           *((_QWORD *)v9 + 3),
           *(_DWORD *)v9,
           v9[44],
           v9[45],
           &v14);
    if ( v7 < 0 )
    {
      goto LABEL_14;
    }
    v2 = v14;
    *((_DWORD *)v9 + 10) = v14;
  }
  if ( !v9[45] )
  {
LABEL_18:
    *a2 = v9;
    return 0;
  }
  if ( !(_DWORD)v6
    || (v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v2 * v6), 'ClaH'), (*((_QWORD *)v9 + 4) = v11) != 0LL) )
  {
    HalpBuildResumeStructures();
    goto LABEL_18;
  }
  v7 = -1073741670;
LABEL_14:
  v12 = (void *)*((_QWORD *)v9 + 4);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'ClaH');
  }
  ExFreePoolWithTag(v9, 'ClaH');
  return (unsigned int)v7;
}
