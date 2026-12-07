/*
 * XREFs of NvmeAdapterConnectControllerInternal
 * Callers:
 *     NvmeAdapterConnectController
 *     NvmeAdapterConnectControllerWorker
 * Callees:
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterIsNvmeControllerPresent
 *     NvmeAdapterSendControlAddNvmeController
 *     NvmeAdapterSendControlUpdateNvmeController
 *     NvmeAdapterStartFabricNvmeControllerOperations
 *     NvmeControllerAcquireRundown
 */

__int64 __fastcall NvmeAdapterConnectControllerInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        PVOID *a6)
{
  _BYTE *v6; // rdi
  __int16 v10; // dx
  PEX_RUNDOWN_REF_CACHE_AWARE *v11; // rax
  int NvmeController; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  PVOID v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID DeferredContext[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+68h] [rbp+28h] BYREF

  v6 = a5;
  LODWORD(v21) = 0;
  DeferredContext[0] = 0LL;
  *a5 = 0;
  v10 = *(_WORD *)(a2 + 16);
  if ( v10 == -1 )
  {
    NvmeController = NvmeAdapterCreateNvmeController(
                       *(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL),
                       a1,
                       0,
                       (_OWORD *)(a2 + 24),
                       DeferredContext);
    if ( NvmeController < 0 )
    {
      LODWORD(v21) = 5;
      goto LABEL_24;
    }
    v14 = DeferredContext[0];
    *v6 = 1;
    NvmeController = NvmeAdapterSendControlAddNvmeController((__int64)v14);
    if ( NvmeController < 0 )
    {
      LODWORD(v21) = 6;
      goto LABEL_24;
    }
    NvmeController = NvmeControllerAcquireRundown((__int64)DeferredContext[0]);
    if ( NvmeController < 0 )
    {
      LODWORD(v21) = 7;
      goto LABEL_24;
    }
    v13 = (PEX_RUNDOWN_REF_CACHE_AWARE *)DeferredContext[0];
  }
  else
  {
    v11 = (PEX_RUNDOWN_REF_CACHE_AWARE *)NvmeAdapterIsNvmeControllerPresent(a1, v10);
    DeferredContext[0] = v11;
    if ( !v11 )
    {
      LODWORD(v21) = 1;
      NvmeController = -1073741275;
      goto LABEL_24;
    }
    ExReInitializeRundownProtectionCacheAware(v11[69]);
    NvmeController = NvmeControllerAcquireRundown((__int64)DeferredContext[0]);
    if ( NvmeController < 0 )
    {
      LODWORD(v21) = 2;
      goto LABEL_24;
    }
    v13 = (PEX_RUNDOWN_REF_CACHE_AWARE *)DeferredContext[0];
    if ( *((_DWORD *)DeferredContext[0] + 142) )
    {
      LODWORD(v21) = 3;
      NvmeController = -1073741808;
LABEL_8:
      ExReleaseRundownProtectionCacheAware(v13[69]);
      goto LABEL_24;
    }
    if ( (*((_BYTE *)DeferredContext[0] + 136) & 8) != 0 )
    {
      LODWORD(v21) = 4;
      NvmeController = -2147483631;
      goto LABEL_8;
    }
  }
  v15 = NvmeAdapterConnectFabricNvmeController(v13, a3, a4, *(unsigned __int16 *)(a2 + 18), *(_WORD *)(a2 + 20), &v21);
  v13 = (PEX_RUNDOWN_REF_CACHE_AWARE *)DeferredContext[0];
  NvmeController = v15;
  if ( v15 < 0 )
  {
    goto LABEL_8;
  }
  NvmeController = NvmeAdapterSendControlUpdateNvmeController((__int64)DeferredContext[0]);
  if ( NvmeController >= 0 )
  {
    NvmeController = NvmeAdapterStartFabricNvmeControllerOperations((char *)DeferredContext[0], 0);
    if ( NvmeController >= 0 )
    {
      *a6 = DeferredContext[0];
      return (unsigned int)NvmeController;
    }
    *((_DWORD *)DeferredContext[0] + 142) = 3;
    LODWORD(v21) = 29;
  }
  else
  {
    *((_DWORD *)DeferredContext[0] + 142) = 3;
    LODWORD(v21) = 28;
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)DeferredContext[0] + 69));
  NvmeAdapterCleanupFabricNvmeController((__int64)DeferredContext[0], v16, v17, v18);
LABEL_24:
  if ( *v6 )
  {
    NvmeAdapterDeleteNvmeController((__int64 *)DeferredContext);
    *v6 = 0;
  }
  return (unsigned int)NvmeController;
}
