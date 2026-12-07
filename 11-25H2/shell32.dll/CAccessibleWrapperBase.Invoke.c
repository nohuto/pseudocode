/*
 * XREFs of ?Invoke@CAccessibleWrapperBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAccessibleWrapperBase::Invoke(
        CAccessibleWrapperBase *this,
        unsigned int a2,
        const struct _GUID *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *))(**((_QWORD **)this + 4) + 48LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
