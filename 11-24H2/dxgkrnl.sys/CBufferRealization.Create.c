/*
 * XREFs of ?Create@CBufferRealization@@SAJAEBUCSM_REALIZATION_INFO@@_NPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CCompositionBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ?Initialize@CFlipExBuffer@@AEAAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_N@Z
 *     ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 *     ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callees:
 *     ?Initialize@CBufferRealization@@IEAAJ_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CBufferRealization::Create(
        const struct CSM_REALIZATION_INFO *a1,
        char a2,
        struct CBufferRealization **a3)
{
  signed int v6; // edi
  char *Pool2; // rbx
  __int64 v8; // xmm0_8

  *a3 = 0LL;
  v6 = -1073741811;
  if ( *(_DWORD *)a1 != 1 )
  {
    if ( *(_DWORD *)a1 == 2 || (unsigned int)(*(_DWORD *)a1 - 3) <= 1 )
    {
      v6 = *((_QWORD *)a1 + 1) == 0LL ? 0xC000000D : 0;
    }
LABEL_5:
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_6;
  }
  if ( !*((_QWORD *)a1 + 1) )
  {
    goto LABEL_5;
  }
LABEL_6:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'rMSC');
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = &CBufferRealization::`vftable';
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a1;
    *(_OWORD *)(Pool2 + 40) = *((_OWORD *)a1 + 1);
    v8 = *((_QWORD *)a1 + 4);
    *((_QWORD *)Pool2 + 8) = 0LL;
    *((_QWORD *)Pool2 + 9) = 0LL;
    *((_DWORD *)Pool2 + 20) = 0;
    *((_QWORD *)Pool2 + 7) = v8;
    v6 = CBufferRealization::Initialize((PVOID *)Pool2, a2);
    if ( v6 < 0 )
    {
      (**(void (__fastcall ***)(PVOID, __int64))Pool2)(Pool2, 1LL);
    }
    else
    {
      *a3 = (struct CBufferRealization *)Pool2;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
