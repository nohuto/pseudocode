/*
 * XREFs of ?AdjustWindowRectPCB@CPropertyControlBase@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 */

__int64 __fastcall CPropertyControlBase::AdjustWindowRectPCB(
        __int64 a1,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  return CPropertyControlBase::AdjustWindowRectPCB((CPropertyControlBase *)(a1 - 8), a2, a3, a4, a5);
}
