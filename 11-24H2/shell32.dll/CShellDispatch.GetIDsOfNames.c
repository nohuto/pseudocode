/*
 * XREFs of ?GetIDsOfNames@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIDsOfNames@CImpIDispatch@@IEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z
 */

__int64 __fastcall CShellDispatch::GetIDsOfNames(
        CShellDispatch *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        __int16 a5,
        int *a6)
{
  return CImpIDispatch::GetIDsOfNames((CShellDispatch *)((char *)this + 24), a2, a3, a4, a5, a6);
}
