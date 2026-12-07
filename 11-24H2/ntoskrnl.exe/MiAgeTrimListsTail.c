/*
 * XREFs of MiAgeTrimListsTail
 * Callers:
 *     MiReacquireHigherPageTableLock
 *     MiResetAccessBitsTail
 *     MiTrimWorkingSetTail
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiProcessVpabAccessedInfo
 *     MiQueryVpabAccessedState
 *     MiReleaseProcessorFlushList
 *     MiTrimWorkingSetTailHelper
 */

void __fastcall MiAgeTrimListsTail(__int64 a1, __int64 a2, void (__fastcall *a3)(__int64 a1), int a4, __int64 a5)
{
  int v9; // r14d
  __int64 v10; // rcx
  ULONG_PTR v11; // rdx
  _DWORD *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  char v15; // bl
  int VpabAccessedState; // eax

  v9 = 1;
  while ( 1 )
  {
    if ( a3 )
    {
      if ( a3 == MiTrimWorkingSetTailHelper )
      {
        MiTrimWorkingSetTailHelper(a1);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a1);
      }
    }
    v10 = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2 )
    {
      break;
    }
    if ( *(_DWORD *)(v10 + 28) )
    {
      MiFlushTbList(v10);
    }
    v11 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v11 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), v11, 0);
    }
    v12 = *(_DWORD **)(a2 + 16);
    if ( !v12
      || !*v12
      || (v15 = *(_BYTE *)(a1 + 9),
          *(_BYTE *)(a1 + 9) = 17,
          VpabAccessedState = MiQueryVpabAccessedState(a1, *(unsigned int **)(a2 + 16), a4),
          *(_BYTE *)(a1 + 9) = v15,
          (v9 = VpabAccessedState) == 0) )
    {
      if ( *(_QWORD *)a2 )
      {
        MiReleaseProcessorFlushList();
        *(_QWORD *)a2 = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( *(_QWORD *)(a2 + 16) )
        {
          *(_QWORD *)(a2 + 16) = 1LL;
        }
        if ( !v9 )
        {
          v14 = *(unsigned __int8 *)(a1 + 9);
          if ( (_BYTE)v14 != 17 )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v13) = *(_BYTE *)(a1 + 9);
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
            }
            __writecr8(v14);
          }
        }
      }
      return;
    }
    MiProcessVpabAccessedInfo(a1, *(_DWORD **)(a2 + 16), a5, *(_QWORD *)(a1 + 184));
  }
}
