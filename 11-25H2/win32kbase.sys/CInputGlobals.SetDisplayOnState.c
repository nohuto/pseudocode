/*
 * XREFs of ?SetDisplayOnState@CInputGlobals@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CInputGlobals::SetDisplayOnState(CInputGlobals *this, char a2)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  *((_BYTE *)this + 142) = a2;
  W32ReleasePushLockExclusiveEx(this, 0);
}
