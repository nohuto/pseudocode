/*
 * XREFs of TdrBugcheckOnTimeout
 * Callers:
 *     ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrAllowToDebugEngineTimeout@@YA_NPEAU_VIDSCH_NODE@@PEAVDXGADAPTER@@@Z
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrResetFromTimeoutAsync@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 *     ?Worker@CTDR_GDI_RESET_THREAD@@MEAAXXZ
 * Callees:
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrUpdateDbgBuffer@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     memmove
 */

void __fastcall __noreturn TdrBugcheckOnTimeout(struct _TDR_RECOVERY_CONTEXT *a1, int a2, int a3)
{
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v5; // rbp
  unsigned int v6; // eax
  PVOID Pool2; // rax
  __int64 v8; // rdi
  int v9; // ecx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *BugCheckParameter2; // [rsp+40h] [rbp+8h]

  BugCheckParameter4 = a3;
  v5 = a2;
  BugCheckParameter2 = (void *)TdrGetDbgOwnerTag(a1);
  if ( !BugCheckParameter2 || BugCheckParameter2 == (void *)-1LL )
  {
    BugCheckParameter2 = retaddr;
  }
  if ( a1 )
  {
    TdrUpdateDbgBuffer(a1);
    if ( *((_QWORD *)a1 + 357) )
    {
      if ( *((_QWORD *)a1 + 358) )
      {
        v6 = *((_DWORD *)a1 + 716);
        if ( v6 )
        {
          if ( v6 < 0x1000 )
          {
            v6 = 4096;
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'RDTv');
          v8 = (__int64)Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, *((const void **)a1 + 357), *((_QWORD *)a1 + 358));
            v9 = *((_DWORD *)a1 + 716);
            if ( v9 )
            {
              qword_14016BE18 = v8;
              dword_14016BE08 = v9;
            }
            WdDbgReportCancel(*((_QWORD *)a1 + 356));
          }
        }
      }
    }
  }
  KeBugCheckEx(0x116u, (ULONG_PTR)a1, (ULONG_PTR)BugCheckParameter2, v5, BugCheckParameter4);
}
