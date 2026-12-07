/*
 * XREFs of CreateWin32kApiSetTable
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateWin32kApiSetTable(_QWORD *a1)
{
  char *Pool2; // rax
  char *v3; // rdi
  char *v4; // rsi
  __int64 v5; // rbp
  _QWORD *v6; // rbx
  char *v7; // r14
  PVOID v8; // rax
  PVOID v9; // rax
  __int64 v10; // rcx
  wchar_t **v11; // r9
  __int64 v12; // rdx
  wchar_t ***v13; // r8
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tpAU');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *a1 = Pool2;
  v4 = (char *)((char *)&Win32kApiSetTable - Pool2);
  v5 = 0LL;
  v6 = Pool2 + 8;
  v7 = (char *)((char *)&off_1403BFDB8 - Pool2);
  while ( *(_QWORD *)((char *)v6 + (_QWORD)v4) )
  {
    v8 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tpAU');
    *v6 = v8;
    if ( !v8 )
    {
      return 3221225495LL;
    }
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * *(int *)(*(_QWORD *)((char *)v6 + (_QWORD)v4) + 24LL), 'tpAU');
    *(v6 - 1) = v9;
    if ( !v9 )
    {
      return 3221225495LL;
    }
    *(_QWORD *)*v6 = **(_QWORD **)((char *)v6 + (_QWORD)v4);
    *(_QWORD *)(*v6 + 8LL) = *(_QWORD *)(*(_QWORD *)((char *)v6 + (_QWORD)v4) + 8LL);
    *(_QWORD *)(*v6 + 16LL) = *(_QWORD *)(*(_QWORD *)((char *)v6 + (_QWORD)v4) + 16LL);
    *(_DWORD *)(*v6 + 24LL) = *(_DWORD *)(*(_QWORD *)((char *)v6 + (_QWORD)v4) + 24LL);
    v10 = -1LL;
    *(_QWORD *)(*v6 + 32LL) = 0LL;
    *(_QWORD *)(*v6 + 40LL) = 0LL;
    v11 = *(wchar_t ***)((char *)v6 + (_QWORD)v7);
    if ( !v11 )
    {
      goto LABEL_14;
    }
    v12 = 0LL;
    if ( v5 <= 0 )
    {
      goto LABEL_14;
    }
    v13 = &off_1403BFDB8;
    do
    {
      v14 = *v13 == v11;
      v15 = v12;
      v13 += 3;
      if ( !v14 )
      {
        v15 = v10;
      }
      ++v12;
      v10 = v15;
    }
    while ( v12 < v5 );
    if ( v15 == -1 )
    {
LABEL_14:
      v16 = 0LL;
    }
    else
    {
      v16 = *(_QWORD *)&v3[24 * v15 + 8];
    }
    ++v5;
    v6[1] = v16;
    v6 += 3;
  }
  return 0LL;
}
