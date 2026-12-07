/*
 * XREFs of MiUpdateOldWorkingSetPagesTail
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiProcessVpabAccessedInfo
 *     MiQueryVpabAccessedState
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiUpdateOldWorkingSetPagesTail(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // ebp
  __int64 v4; // rcx
  ULONG_PTR v6; // rdx
  _DWORD *v7; // rax
  unsigned __int64 v8; // rbx
  char v9; // bl
  int VpabAccessedState; // eax

  v1 = *(_QWORD *)(a1 + 184);
  v3 = 1;
  while ( 1 )
  {
    v4 = *(_QWORD *)(v1 + 48);
    if ( !v4 )
    {
      break;
    }
    if ( *(_DWORD *)(v4 + 28) )
    {
      MiFlushTbList(v4);
    }
    v6 = *(_QWORD *)(v1 + 56);
    if ( *(_DWORD *)(v6 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), v6, 0);
    }
    v7 = *(_DWORD **)(v1 + 64);
    if ( !v7
      || !*v7
      || (v9 = *(_BYTE *)(a1 + 9),
          *(_BYTE *)(a1 + 9) = 17,
          VpabAccessedState = MiQueryVpabAccessedState(a1, *(unsigned int **)(v1 + 64), 0),
          *(_BYTE *)(a1 + 9) = v9,
          (v3 = VpabAccessedState) == 0) )
    {
      if ( *(_QWORD *)(v1 + 48) )
      {
        MiReleaseProcessorFlushList();
        *(_QWORD *)(v1 + 48) = 0LL;
        *(_QWORD *)(v1 + 56) = 0LL;
        if ( *(_QWORD *)(v1 + 64) )
        {
          *(_QWORD *)(v1 + 64) = 1LL;
        }
        if ( !v3 )
        {
          v8 = *(unsigned __int8 *)(a1 + 9);
          if ( (_BYTE)v8 != 17 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), *(_BYTE *)(a1 + 9));
            }
            __writecr8(v8);
          }
        }
      }
      return 0LL;
    }
    MiProcessVpabAccessedInfo(a1, *(_DWORD **)(v1 + 64), (__int64)MiUpdateOldPagesVpabCallback, *(_QWORD *)(a1 + 184));
  }
  return 0LL;
}
