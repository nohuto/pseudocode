/*
 * XREFs of BgkDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     BgkDisplayStringEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

char __fastcall BgkDisplayString(char *a1)
{
  char *v1; // rbx
  __int64 v3; // rdi
  _WORD *Pool2; // rax
  _WORD *v5; // rsi
  int v6; // edx
  _WORD *v7; // rcx
  __int64 v8; // r8
  __int16 v9; // ax
  char v10; // bl

  v1 = a1;
  if ( !a1 )
  {
    return 0;
  }
  if ( !*a1 )
  {
    return 1;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * (unsigned int)(v3 + 1), 'KIGB');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  v6 = 0;
  if ( (_DWORD)v3 )
  {
    v7 = Pool2;
    v8 = (unsigned int)v3;
    v6 = v3;
    do
    {
      v9 = *v1++;
      *v7++ = v9;
      --v8;
    }
    while ( v8 );
  }
  v5[v6] = 0;
  v10 = BgkDisplayStringEx(v5);
  ExFreePoolWithTag(v5, 'KIGB');
  return v10;
}
