/*
 * XREFs of ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 */

__int64 __fastcall CFolderItemsMultiLevel::Invoke(
        HRESULT (__fastcall ***this)(__int64 a1, const struct _GUID *a2, void **a3),
        unsigned int a2,
        const struct _GUID *a3,
        __int16 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  return CImpIDispatch::Invoke(this + 5, a2, a3, a4, a5, a6, a7, a8, a9);
}
