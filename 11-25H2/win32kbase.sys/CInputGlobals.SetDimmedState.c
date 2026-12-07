/*
 * XREFs of ?SetDimmedState@CInputGlobals@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CInputGlobals::SetDimmedState(CInputGlobals *this, char a2)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  *((_BYTE *)this + 141) = a2;
  W32ReleasePushLockExclusiveEx(this, 0);
}
