/*
 * XREFs of ?OnCaptureRTBits@CMagnifier@@QEAAX_KKPEBUMAGN_UPDATE_TEXTURES_PARAM@@PEAUMILCMD_DWM_CAPTURE_METARENDERTARGET_BITSREPLY@@PEAJ@Z
 * Callers:
 *     ?OnMagnifierSyncApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEAX_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?OnCaptureRTBitsWorker@CMagnifier@@AEAAJ_KKPEBUMAGN_UPDATE_TEXTURES_PARAM@@PEAUMILCMD_DWM_CAPTURE_METARENDERTARGET_BITSREPLY@@@Z
 */

void __fastcall CMagnifier::OnCaptureRTBits(
        CMagnifier *this,
        __int64 a2,
        char a3,
        const struct MAGN_UPDATE_TEXTURES_PARAM *a4,
        struct MILCMD_DWM_CAPTURE_METARENDERTARGET_BITSREPLY *a5,
        int *a6)
{
  *a6 = CMagnifier::OnCaptureRTBitsWorker(this, a2, a3, a4, a5);
}
