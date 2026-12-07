/*
 * XREFs of VidSchTerminateHwContext
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     VidSchTerminateAdapter
 * Callees:
 *     ?DdiDestroyContext@ADAPTER_RENDER@@QEAAJPEAX@Z
 *     ?VidSchiDecrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@H@Z
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 */

void __fastcall VidSchTerminateHwContext(PVOID P)
{
  __int64 v2; // rbp
  void *v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9

  v2 = *(_QWORD *)(*((_QWORD *)P + 2) + 24LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v2 + 3112), 1u);
  _InterlockedCompareExchange((volatile signed __int32 *)P + 80, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v2 + 3112));
  *(_QWORD *)(*((_QWORD *)P + 4) + 8LL) = 0LL;
  if ( (*((_DWORD *)P + 14) & 1) != 0 )
  {
    v3 = (void *)*((_QWORD *)P + 6);
    if ( v3 )
    {
      ADAPTER_RENDER::DdiDestroyContext(*(ADAPTER_RENDER **)(v2 + 8), v3);
      v5 = bTracingEnabled == 0;
      *((_QWORD *)P + 6) = 0LL;
      if ( !v5 )
      {
        v7 = *((_QWORD *)P + 1);
        if ( v7 )
        {
          v8 = *(_QWORD *)(v7 + 8);
          if ( !v8 )
          {
            v8 = *((_QWORD *)P + 1);
          }
        }
        else
        {
          v8 = 0LL;
        }
        if ( (byte_140082241 & 8) != 0 )
        {
          v6 = *(unsigned __int16 *)(*((_QWORD *)P + 2) + 4LL);
          McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
            v6,
            &EventDestroyContext,
            v4,
            v8,
            v6,
            1 << *((_DWORD *)P + 16),
            0,
            0,
            0,
            0,
            0,
            3,
            P);
        }
      }
    }
  }
  VidSchiDecrementHwContextReference((unsigned int *)P, 0);
}
