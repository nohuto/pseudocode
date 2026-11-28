/*
 * XREFs of PerfpCreateInstance @ 0x180091CC4
 * Callers:
 *     PerfCreateInstance @ 0x180091850 (PerfCreateInstance.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpCreateInstance(_QWORD *a1, __int64 a2, _WORD *a3, int a4)
{
  unsigned __int64 v7; // rax
  size_t v10; // rbp
  unsigned int v11; // eax
  unsigned int v12; // esi
  char *v13; // rax
  char *v14; // rdi
  __int128 v15; // xmm0
  char **v16; // rax
  unsigned int v17; // esi
  BOOLEAN NewElement[8]; // [rsp+20h] [rbp-58h] BYREF
  char *Buffer; // [rsp+28h] [rbp-50h] BYREF

  NewElement[0] = 0;
  v7 = -1LL;
  Buffer = 0LL;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 > 0x7FFFFFFB )
    return 534LL;
  v10 = 2 * v7 + 2;
  v11 = *(_DWORD *)(a2 + 184);
  v12 = (v10 + v11 + 7) & 0xFFFFFFF8;
  if ( v12 < v11 )
    return 534LL;
  v13 = (char *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a2 + 176) + 32LL))(
                  v12,
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
  v14 = v13;
  if ( !v13 )
    return 14LL;
  memset_0(v13, 0, v12);
  *((_QWORD *)v14 + 2) = a2;
  *((_DWORD *)v14 + 12) = 1;
  *((_QWORD *)v14 + 5) = &v14[*(unsigned int *)(a2 + 184)];
  v15 = *(_OWORD *)(a2 + 192);
  *((_DWORD *)v14 + 18) = v12 - 56;
  *((_DWORD *)v14 + 19) = a4;
  *(_OWORD *)(v14 + 56) = v15;
  *((_DWORD *)v14 + 21) = v10;
  *((_DWORD *)v14 + 20) = *(_DWORD *)(a2 + 184) - 56;
  RtlInitializeSRWLock((PRTL_SRWLOCK)v14 + 3);
  memcpy_0(&v14[*(unsigned int *)(a2 + 184)], a3, v10);
  Buffer = v14;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 24), &Buffer, 8u, NewElement) )
  {
    if ( NewElement[0] )
    {
      v16 = *(char ***)(a2 + 16);
      if ( *v16 != (char *)(a2 + 8) )
        __fastfail(3u);
      *(_QWORD *)v14 = a2 + 8;
      v17 = 0;
      *((_QWORD *)v14 + 1) = v16;
      *v16 = v14;
      *(_QWORD *)(a2 + 16) = v14;
    }
    else
    {
      v17 = 183;
    }
  }
  else
  {
    v17 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v17 )
  {
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(a2 + 176) + 40LL))(
      v14,
      *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL));
    return v17;
  }
  else
  {
    *a1 = v14 + 56;
    return 0LL;
  }
}
