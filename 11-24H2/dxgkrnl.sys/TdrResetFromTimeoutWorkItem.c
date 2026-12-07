/*
 * XREFs of ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?TdrCompleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N1@Z
 *     ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 *     ?TdrResetFromTimeout@@YAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 */

void __fastcall TdrResetFromTimeoutWorkItem(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  struct _LUID *v4; // rdx

  v1 = a1[4];
  v3 = *(_QWORD *)(v1 + 32);
  TdrResetFromTimeout((DXGADAPTER **)v1);
  v4 = *(struct _LUID **)(v1 + 2904);
  if ( !v4 || KeGetCurrentThread() == (struct _KTHREAD *)v4 )
  {
    LOBYTE(v4) = 1;
    TdrCompleteRecoveryContext((struct _TDR_RECOVERY_CONTEXT *)v1, v4, 1);
    WdLogSingleEntry4(3LL, v3, SharedUserData.TickCountQuad, (__int64)KeGetCurrentThread(), v1);
    WdLogGlobalForLineNumber = 3008;
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2988;
  }
  if ( *(struct _KTHREAD **)(v1 + 2904) != KeGetCurrentThread() )
  {
    TdrDereferenceRecoveryContext((struct _TDR_RECOVERY_CONTEXT *)v1, 0);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
  }
}
