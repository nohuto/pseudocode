/*
 * XREFs of NvmeControllerCreateAsyncEventContext
 * Callers:
 *     NvmeControllerInitPhase3
 * Callees:
 *     NvmeControllerCreateAERExtendedCommandPool
 *     NvmeControllerDeleteAsyncEventContext
 *     NvmeControllerReinitAsyncEventContext
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerCreateAsyncEventContext(__int64 a1, char a2)
{
  int v3; // edi
  int v5; // ecx
  unsigned __int16 v6; // si
  _QWORD *Pool; // rax

  v3 = 0;
  if ( !*(_DWORD *)(a1 + 1224) )
  {
    return 3221225659LL;
  }
  if ( !*(_QWORD *)(a1 + 1416) )
  {
    goto LABEL_6;
  }
  if ( a2 )
  {
    NvmeControllerDeleteAsyncEventContext(a1);
LABEL_6:
    v5 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 592) + 259LL);
    v6 = 4;
    if ( (unsigned int)(v5 + 1) < 4 )
    {
      v6 = v5 + 1;
    }
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             8LL * v6 + 32,
             0x53416152u,
             *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
    *(_QWORD *)(a1 + 1416) = Pool;
    if ( Pool )
    {
      Pool[1] = Pool + 4;
      if ( (unsigned __int16)NvmeControllerCreateAERExtendedCommandPool(a1, v6) )
      {
        return (unsigned int)v3;
      }
    }
    v3 = -1073741670;
    goto LABEL_11;
  }
  v3 = NvmeControllerReinitAsyncEventContext(a1);
  if ( v3 < 0 )
  {
LABEL_11:
    if ( *(_QWORD *)(a1 + 1416) )
    {
      NvmeControllerDeleteAsyncEventContext(a1);
    }
  }
  return (unsigned int)v3;
}
