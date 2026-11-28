/*
 * XREFs of ProcessCallbackData @ 0x14002369C
 * Callers:
 *     ProcessFunctionDescriptors @ 0x140023894 (ProcessFunctionDescriptors.c)
 * Callees:
 *     CleanFunctionList @ 0x14000D8D8 (CleanFunctionList.c)
 */

__int64 __fastcall ProcessCallbackData(__int64 a1, char **a2, unsigned int *a3, _BYTE *a4, unsigned int a5)
{
  unsigned int *v5; // r13
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  char *Pool2; // rbp
  __int64 i; // r12
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 j; // rdx
  void *v16; // rcx

  v5 = a3;
  v6 = 0;
  v7 = a5 / 0x50;
  Pool2 = (char *)ExAllocatePool2(64LL, 88LL * (a5 / 0x50), 1130525525LL);
  if ( !Pool2 )
    return 3221225626LL;
  for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
  {
    v12 = ExAllocatePool2(64LL, 8LL * (unsigned __int8)a4[80 * i + 1], 1130525525LL);
    v13 = 88LL * (unsigned int)i;
    *(_QWORD *)&Pool2[v13 + 8] = v12;
    if ( !v12 )
    {
      v6 = -1073741670;
      CleanFunctionList(Pool2, v7);
      *a2 = 0LL;
      *v5 = 0;
      return v6;
    }
    Pool2[v13 + 6] = a4[80 * i + 1];
    Pool2[v13 + 4] = i;
    *(_DWORD *)&Pool2[v13] = 1668183366;
    Pool2[v13 + 5] = *(_BYTE *)(**(_QWORD **)&a4[80 * i + 8] + 2LL);
    if ( (*(_DWORD *)&a4[80 * i + 64] & 1) != 0 )
      *(_DWORD *)&Pool2[v13 + 80] |= 1u;
    v14 = 0LL;
    if ( a4[80 * i + 1] )
    {
      do
      {
        for ( j = *(_QWORD *)(a1 + 88); j; j += 16LL )
        {
          if ( *(_BYTE *)(*(_QWORD *)j + 2LL) == *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&a4[80 * i + 8] + 8 * v14) + 2LL) )
          {
            *(_QWORD *)(*(_QWORD *)&Pool2[v13 + 8] + 8 * v14) = j;
            break;
          }
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < (unsigned __int8)a4[80 * i + 1] );
      v5 = a3;
    }
    v16 = *(void **)&a4[80 * i + 8];
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)&a4[80 * i + 8] = 0LL;
    }
    if ( *(_QWORD *)&a4[80 * i + 24] )
      *(_OWORD *)&Pool2[v13 + 24] = *(_OWORD *)&a4[80 * i + 16];
    if ( *(_QWORD *)&a4[80 * i + 40] )
      *(_OWORD *)&Pool2[v13 + 40] = *(_OWORD *)&a4[80 * i + 32];
    if ( *(_QWORD *)&a4[80 * i + 56] )
      *(_OWORD *)&Pool2[v13 + 56] = *(_OWORD *)&a4[80 * i + 48];
  }
  *v5 = v7;
  *a2 = Pool2;
  if ( a4 )
    ExFreePoolWithTag(a4, 0);
  return v6;
}
