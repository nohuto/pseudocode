/*
 * XREFs of WheapInitializeErrorSourceTable
 * Callers:
 *     WheaInitialize
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WheapAddErrorSource
 *     WheapInitializeErrorSource
 */

__int64 __fastcall WheapInitializeErrorSourceTable(unsigned int a1, unsigned int *a2)
{
  unsigned int i; // esi
  char *Pool2; // rax
  __int64 v6; // rbx
  char *v7; // rcx
  unsigned int *v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm0
  void *v11; // rcx
  int v12; // ebp

  for ( i = 0; i < a1; ++i )
  {
    if ( a2[2] <= 0x12 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x430uLL, 'aehW');
      v6 = (__int64)Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v7 = Pool2 + 96;
      v8 = a2;
      v9 = 7LL;
      do
      {
        v10 = *(_OWORD *)v8;
        v8 += 32;
        *(_OWORD *)v7 = v10;
        v7 += 128;
        *((_OWORD *)v7 - 7) = *((_OWORD *)v8 - 7);
        *((_OWORD *)v7 - 6) = *((_OWORD *)v8 - 6);
        *((_OWORD *)v7 - 5) = *((_OWORD *)v8 - 5);
        *((_OWORD *)v7 - 4) = *((_OWORD *)v8 - 4);
        *((_OWORD *)v7 - 3) = *((_OWORD *)v8 - 3);
        *((_OWORD *)v7 - 2) = *((_OWORD *)v8 - 2);
        *((_OWORD *)v7 - 1) = *((_OWORD *)v8 - 1);
        --v9;
      }
      while ( v9 );
      *(_OWORD *)v7 = *(_OWORD *)v8;
      *((_OWORD *)v7 + 1) = *((_OWORD *)v8 + 1);
      *((_OWORD *)v7 + 2) = *((_OWORD *)v8 + 2);
      *((_OWORD *)v7 + 3) = *((_OWORD *)v8 + 3);
      *((_QWORD *)v7 + 8) = *((_QWORD *)v8 + 8);
      *((_DWORD *)v7 + 18) = v8[18];
      v11 = &unk_140EEF218;
      if ( *((_BYTE *)&unk_140EEF218 + 64 * (__int64)(int)a2[2]) )
      {
        v12 = WheapInitializeErrorSource(v6);
        if ( v12 < 0 )
        {
          ExFreePoolWithTag((PVOID)v6, 'aehW');
          return (unsigned int)v12;
        }
      }
      else
      {
        *(_DWORD *)(v6 + 40) = a2[2];
        *(_BYTE *)(v6 + 88) = 1;
      }
      WheapAddErrorSource((__int64)v11, v6);
      a2 = (unsigned int *)((char *)a2 + *a2);
    }
  }
  return 0LL;
}
