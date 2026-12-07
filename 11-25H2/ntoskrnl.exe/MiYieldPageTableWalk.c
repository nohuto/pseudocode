/*
 * XREFs of MiYieldPageTableWalk
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAgeTrimListsTail
 *     MiDeleteVaTail
 *     MiReleaseWalkLocks
 *     MiUnlockPageTable
 */

__int64 __fastcall MiYieldPageTableWalk(__int64 a1, unsigned __int64 a2)
{
  __int64 (__fastcall *v2)(); // r8
  int v3; // esi
  __int64 v5; // rdi
  BOOL v6; // r9d
  unsigned int v7; // edi
  unsigned int v8; // eax
  int v10; // ecx
  unsigned __int64 v11; // rdx

  v2 = *(__int64 (__fastcall **)())(a1 + 176);
  v3 = a2;
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( !v2 )
  {
    goto LABEL_7;
  }
  if ( v2 == MiAgeWorkingSetTail )
  {
    v5 = *(_QWORD *)(a1 + 184);
    v6 = (*(_DWORD *)v5 & 3) != 0 || *(__int64 (__fastcall **)())(a1 + 168) == MiSimpleAgePte;
    MiAgeTrimListsTail(a1, (__int64 *)(v5 + 56), 0LL, v6, (__int64)MiAgeWorkingSetVpabCallback);
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
    {
      *(_BYTE *)(v5 + 6) = 1;
    }
    goto LABEL_7;
  }
  if ( v2 == MiUpdateOldWorkingSetPagesTail )
  {
    MiAgeTrimListsTail(a1, (__int64 *)(*(_QWORD *)(a1 + 184) + 48LL), 0LL, 0, (__int64)MiUpdateOldPagesVpabCallback);
LABEL_7:
    v7 = 0;
    goto LABEL_8;
  }
  if ( (char *)v2 == (char *)MiDeleteVaTail )
  {
    v7 = MiDeleteVaTail(a1, a2);
  }
  else
  {
    v7 = guard_dispatch_icall_no_overrides(a1);
  }
LABEL_8:
  v8 = *(_DWORD *)(a1 + 4) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 4) = v8;
  if ( (v8 & 1) != 0 || (int)v7 >= 4 || !v3 )
  {
    return v7;
  }
  v10 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 2) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 56);
    if ( v11 )
    {
      *(_DWORD *)(a1 + 4) = v8 | 2;
      if ( (v10 & 0x1000) == 0 || v11 != 0xFFFFF6FB7DBEDF68uLL )
      {
        MiUnlockPageTable(*(_QWORD *)(a1 + 32), v11);
      }
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    return v7;
  }
  MiReleaseWalkLocks(a1);
  return v7;
}
