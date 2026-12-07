/*
 * XREFs of ?TdrCreateRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@XZ
 * Callers:
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 * Callees:
 *     ?TdrReferenceRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@PEAU1@@Z
 */

struct _TDR_RECOVERY_CONTEXT *TdrCreateRecoveryContext(void)
{
  struct _TDR_RECOVERY_CONTEXT *Pool2; // rax
  struct _TDR_RECOVERY_CONTEXT *v1; // rbx

  Pool2 = (struct _TDR_RECOVERY_CONTEXT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB78uLL, 'RDTv');
  v1 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 29) = 0;
    *((_BYTE *)Pool2 + 2921) = 1;
    *(_DWORD *)Pool2 = 1380209782;
    *((_DWORD *)Pool2 + 28) = 1380209782;
    *((_DWORD *)Pool2 + 32) = 12;
    *((_DWORD *)Pool2 + 696) = g_TdrConfig;
    *((_DWORD *)Pool2 + 697) = dword_14016BBC4;
    *((_DWORD *)Pool2 + 698) = dword_14016BBD0;
    *((_QWORD *)Pool2 + 15) = SharedUserData.TickCountQuad;
    *((_DWORD *)Pool2 + 710) = 1380209782;
  }
  else
  {
    WdLogSingleEntry1(2LL, 2936LL);
    WdLogGlobalForLineNumber = 2516;
  }
  return TdrReferenceRecoveryContext(v1);
}
