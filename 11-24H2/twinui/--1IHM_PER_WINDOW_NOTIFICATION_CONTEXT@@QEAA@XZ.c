/*
 * XREFs of ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ @ 0x180090630
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1800900C0 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 *     ??1?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@QEAA@XZ @ 0x180090600 (--1-$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT(
        IHM_PER_WINDOW_NOTIFICATION_CONTEXT *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((__int64 *)this + 2);
}
