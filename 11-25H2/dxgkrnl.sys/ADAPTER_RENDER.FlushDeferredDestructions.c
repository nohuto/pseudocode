/*
 * XREFs of ?FlushDeferredDestructions@ADAPTER_RENDER@@AEAAXXZ
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::FlushDeferredDestructions(DXGDEVICE **this)
{
  DXGDEVICE *i; // rbx
  __int64 v3; // rcx
  DXGDEVICE **v4; // rdi
  DXGDEVICE *j; // rbx
  __int64 v6; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2317;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      2317LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((struct _KTHREAD **)this[2] + 18) != KeGetCurrentThread() && !*((_BYTE *)this[2] + 3101) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2322;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsStopResetLockExclusiveOwner() || GetAdapter()->IsTdrPending()",
      2322LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = this[18]; i != (DXGDEVICE *)(this + 18) && i; i = *(DXGDEVICE **)i )
  {
    v3 = *((_QWORD *)i + 5);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v3 + 56), &ApcState);
    DXGDEVICE::FlushDeferredDestruction(i, 0LL, 0, 0);
    KeUnstackDetachProcess(&ApcState);
  }
  v4 = this + 20;
  for ( j = *v4; j != (DXGDEVICE *)v4 && j; j = *(DXGDEVICE **)j )
  {
    v6 = *((_QWORD *)j + 5);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v6 + 56), &ApcState);
    DXGDEVICE::FlushDeferredDestruction(j, 0LL, 0, 0);
    KeUnstackDetachProcess(&ApcState);
  }
}
