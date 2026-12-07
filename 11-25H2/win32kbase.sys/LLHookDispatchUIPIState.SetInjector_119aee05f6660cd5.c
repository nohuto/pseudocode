/*
 * XREFs of ?SetInjector@LLHookDispatchUIPIState@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall LLHookDispatchUIPIState::SetInjector(
        LLHookDispatchUIPIState *this,
        const struct UIPrivilegeIsolation::SourceSecurityIdentity *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
}
