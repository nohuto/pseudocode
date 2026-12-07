/*
 * XREFs of VidSchiUpdateDdiHwContextPriorityUnifiedModel
 * Callers:
 *     VidSchiUpdateDdiHwContextPriority
 * Callees:
 *     ?DdiSetContextSchedulingProperties@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES@@@Z
 *     McTemplateK0pqqqtttqq_EtwWriteTransfer
 */

void __fastcall VidSchiUpdateDdiHwContextPriorityUnifiedModel(__int64 a1)
{
  bool v2; // zf
  struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // r10d
  __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r9
  __int64 v16; // rcx
  void *v17; // rax

  if ( (*(_DWORD *)(a1 + 56) & 0x1000) != 0 )
  {
    return;
  }
  v2 = *(_BYTE *)(a1 + 148) == 0;
  v3 = (struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 1LL;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  *(_OWORD *)(a1 + 128) = 0LL;
  v6 = *(_QWORD *)(v4 + 40);
  v7 = *(_QWORD *)(v4 + 32);
  if ( v2 )
  {
    v9 = *(int *)(a1 + 68);
    if ( (_DWORD)v9 != -7 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL * *(unsigned int *)(v7 + 4));
      if ( *(_BYTE *)(v10 + 5) )
      {
        v8 = *(unsigned int *)(v7 + 208);
        goto LABEL_17;
      }
      if ( *(_BYTE *)(v10 + 4) )
      {
        v8 = *(unsigned int *)(v7 + 212);
        goto LABEL_17;
      }
      v11 = *(_DWORD *)(v6 + 24);
      if ( v11 )
      {
        if ( v11 == 5 )
        {
          v8 = (unsigned int)dword_140074BC8[v9];
        }
        else if ( (*(_DWORD *)(a1 + 76) & 1) != 0 || !*(_DWORD *)(a1 + 80) )
        {
          v8 = 16LL;
        }
        else
        {
          v8 = 1LL;
        }
        goto LABEL_17;
      }
    }
    v8 = 0LL;
    goto LABEL_17;
  }
  v8 = *(unsigned int *)(a1 + 144);
LABEL_17:
  v12 = gulPublicPriorityToSchedulingPriority[v8];
  if ( v12 < 0x1E )
  {
    if ( v12 < 0x10 )
    {
      if ( v12 )
      {
        *(_DWORD *)(a1 + 104) = 1;
        v13 = 1LL;
      }
      else
      {
        *(_DWORD *)(a1 + 104) = 0;
        v13 = 0LL;
      }
    }
    else
    {
      v13 = 2LL;
      *(_DWORD *)(a1 + 104) = 2;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 104) = 3;
    v13 = 3LL;
  }
  *(_DWORD *)(a1 + 108) = v12;
  if ( (byte_140082241 & 1) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 80);
    if ( v14 <= 2 || v14 - 5 <= 1 )
    {
      v5 = v14;
    }
    v15 = *(_QWORD *)(a1 + 24);
    v16 = *(unsigned int *)(a1 + 76);
    if ( !v15 || (*(_DWORD *)(a1 + 56) & 0x40) != 0 )
    {
      v15 = a1;
    }
    McTemplateK0pqqqtttqq_EtwWriteTransfer(
      v16,
      v5,
      v13,
      v15,
      *(_DWORD *)(a1 + 144),
      v13,
      v12,
      *(unsigned __int8 *)(v7 + 7062),
      *(unsigned __int8 *)(v7 + 7065),
      *(unsigned __int8 *)(v7 + 7063),
      v16,
      v5);
  }
  v3->inProcessPriority = *(_DWORD *)(a1 + 72);
  v17 = *(void **)(a1 + 48);
  v3->gracePeriodLowerPriority = 0LL;
  v3->hContext = v17;
  v3->quantum = 20000LL;
  v3->gracePeriodSamePriority = 10000LL;
  ADAPTER_RENDER::DdiSetContextSchedulingProperties(*(ADAPTER_RENDER **)(*(_QWORD *)(v7 + 16) + 3176LL), v3);
}
