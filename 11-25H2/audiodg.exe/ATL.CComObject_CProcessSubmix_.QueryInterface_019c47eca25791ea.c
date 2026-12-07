/*
 * XREFs of ?QueryInterface@?$CComObject@VCProcessSubmix@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComObject@VCProcessSubmix@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCProcessSubmix@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_InternalQueryInterface@CProcessSubmix@@QEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall ATL::CComObject<CProcessSubmix>::QueryInterface(
        CProcessSubmix *this,
        const struct _GUID *a2,
        char **a3)
{
  return CProcessSubmix::_InternalQueryInterface(this, a2, a3);
}
