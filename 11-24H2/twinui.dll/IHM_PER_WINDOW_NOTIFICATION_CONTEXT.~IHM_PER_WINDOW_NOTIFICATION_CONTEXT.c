/*
 * XREFs of ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ
 * Callers:
 *     ??1?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@QEAA@XZ
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT(
        IHM_PER_WINDOW_NOTIFICATION_CONTEXT *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((__int64 *)this + 2);
}
