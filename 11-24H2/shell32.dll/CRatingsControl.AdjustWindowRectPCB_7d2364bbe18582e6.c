/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 */

__int64 __fastcall CRatingsControl::AdjustWindowRectPCB(
        __int64 a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  return CRatingsControl::AdjustWindowRectPCB((CRatingsControl *)(a1 - 8), a2, a3, a4);
}
