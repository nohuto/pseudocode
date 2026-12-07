/*
 * XREFs of MiAssignBackgroundZeroThreadToProcessor
 * Callers:
 *     MiAddZeroingThreads
 *     MiBackgroundZeroLocalPages
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     KeSetUserGroupAffinityThread
 *     MiUpdateDomainAvailableAffinity
 */

void __fastcall MiAssignBackgroundZeroThreadToProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 *v4; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r8

  v3 = *(unsigned int *)(a3 + 44);
  v4 = (__int64 *)(a1 + 352);
  *(_DWORD *)(a1 + 344) = v3;
  *(_OWORD *)(a1 + 352) = *(_OWORD *)(a3 + 24);
  v7 = 48 * v3;
  v8 = (_QWORD *)(a1 + 432);
  *(_OWORD *)(a1 + 368) = *(_OWORD *)(a3 + 24);
  v9 = *(_QWORD *)(a2 + 136) + v7;
  ++*(_DWORD *)(v9 + 32);
  v10 = *(_QWORD **)(v9 + 24);
  if ( *v10 != v9 + 16 )
  {
    __fastfail(3u);
  }
  *v8 = v9 + 16;
  *(_QWORD *)(a1 + 440) = v10;
  *v10 = v8;
  *(_QWORD *)(v9 + 24) = v8;
  if ( *(_DWORD *)a2 )
  {
    MiUpdateDomainAvailableAffinity(a1, (_QWORD *)v9, 1);
    if ( *(_DWORD *)a2 )
    {
      KeSetUserGroupAffinityThread(*(_QWORD *)(a1 + 328), v4);
    }
  }
}
