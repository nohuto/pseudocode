/*
 * XREFs of ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgpEnableIommuFromReference
 *     SysMmTestEnableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DB@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DB@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ?SmmTelemetryEnableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     McTemplateK0pt_EtwWriteTransfer
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 */

__int64 __fastcall SysMmEnableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  unsigned __int64 *v5; // rbp
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  _DWORD *v12; // r14
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-28h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 2910;
    return result;
  }
  v5 = (unsigned __int64 *)(a1 + 64);
  v6 = 0;
  SmmAcquirePushLockExclusive<49>((unsigned __int64 *)(a1 + 64));
  v9 = *(unsigned int *)(a1 + 96);
  if ( ((unsigned int)v9 & (unsigned int)v3) != 0 )
  {
    WdLogSingleEntry5(0LL, 484LL, 2LL, a1, v9, v3);
    WdLogGlobalForLineNumber = 2928;
  }
  v10 = WdLogNewEntry5_WdTrace(v8, v7);
  v12 = (_DWORD *)(a1 + 96);
  *(_QWORD *)(v10 + 24) = a1;
  *(_QWORD *)(v10 + 32) = v3;
  WdLogGlobalForLineNumber = 2933;
  if ( *(_DWORD *)(a1 + 96) )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) == 0 )
  {
    WdLogSingleEntry1(3LL, a1);
    WdLogGlobalForLineNumber = 2954;
    v6 = -1073741637;
    goto LABEL_18;
  }
  if ( (_DWORD)v3 == 128 )
  {
    v11 = 0LL;
  }
  else
  {
    if ( (_DWORD)v3 != 256 )
    {
      v13 = SmmIommuSwitchToTranslation(a1);
      goto LABEL_13;
    }
    LOBYTE(v11) = 1;
  }
  v13 = SmmIommuSwitchToGpuVaIoMmu(a1, v11);
LABEL_13:
  v5 = (unsigned __int64 *)(a1 + 64);
  v6 = v13;
  if ( v13 >= 0 )
  {
    v12 = (_DWORD *)(a1 + 96);
LABEL_15:
    SmmTelemetryEnableIommu((const struct SYSMM_ADAPTER *)a1);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      LODWORD(v15) = v3;
      McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, &EnableIommu, v14, a1, v15);
    }
    *v12 |= v3;
  }
LABEL_18:
  SmmReleasePushLockExclusive<1>(v5);
  return v6;
}
