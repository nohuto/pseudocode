/*
 * XREFs of ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 * Callees:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Start@CVP_SYSTEM_THREAD@@QEAAJXZ
 *     ?TdrReferenceRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@PEAU1@@Z
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall TdrResetFromTimeout(DXGADAPTER **a1)
{
  int v2; // eax
  struct _KTHREAD *v3; // rcx
  _QWORD *Pool2; // rax
  struct _TDR_RECOVERY_CONTEXT *v5; // rax
  __int64 v6; // r8
  NTSTATUS v7; // eax

  v2 = DXGADAPTER::Reset(a1[4], a1);
  if ( v2 < 0 )
  {
    a1[13] = (DXGADAPTER *)-1LL;
    TdrBugcheckOnTimeout((struct _TDR_RECOVERY_CONTEXT *)a1, v2, 11);
  }
  v3 = a1[363];
  if ( (!v3 || KeGetCurrentThread() == v3) && *((_QWORD *)a1[4] + 396) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
    if ( !Pool2 )
    {
      TdrBugcheckOnTimeout((struct _TDR_RECOVERY_CONTEXT *)a1, -1073741801, 7);
    }
    Pool2[1] = 0LL;
    *((_DWORD *)Pool2 + 4) = 0;
    *Pool2 = &CTDR_GDI_RESET_THREAD::`vftable';
    v5 = TdrReferenceRecoveryContext((struct _TDR_RECOVERY_CONTEXT *)a1);
    *(_QWORD *)(v6 + 24) = v5;
    v7 = CVP_SYSTEM_THREAD::Start((HANDLE *)v6);
    if ( v7 < 0 )
    {
      TdrBugcheckOnTimeout((struct _TDR_RECOVERY_CONTEXT *)a1, v7, 8);
    }
  }
  return 0LL;
}
