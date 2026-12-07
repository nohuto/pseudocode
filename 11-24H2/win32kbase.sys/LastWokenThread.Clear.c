/*
 * XREFs of ?Clear@LastWokenThread@@YAXXZ
 * Callers:
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 */

void __fastcall LastWokenThread::Clear(LastWokenThread *this)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(*(_QWORD *)(PsGetCurrentProcessWin32Process(this) + 1208) + 3048LL);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  if ( *(_BYTE *)(v1 + 17) )
  {
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 464LL), 0LL, 16LL);
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_BYTE *)(v1 + 17) = 0;
  }
  *(_QWORD *)(v1 + 8) = 0LL;
  *(_BYTE *)(v1 + 16) = 0;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v1, 0);
}
