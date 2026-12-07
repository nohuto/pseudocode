/*
 * XREFs of ??0_VIDMM_DEVICE_COMMITMENT_INFO@@QEAA@XZ
 * Callers:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?AllocateBlock@VIDMM_LINEAR_POOL@@IEAAPEAU_VIDMM_POOL_BLOCK@@XZ
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     <none>
 */

_VIDMM_DEVICE_COMMITMENT_INFO *__fastcall _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO(
        _VIDMM_DEVICE_COMMITMENT_INFO *this)
{
  *((_QWORD *)this + 5) = (char *)this + 32;
  *((_QWORD *)this + 4) = (char *)this + 32;
  return this;
}
