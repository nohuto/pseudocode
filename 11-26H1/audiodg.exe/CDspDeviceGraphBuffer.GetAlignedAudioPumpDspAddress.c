/*
 * XREFs of ?GetAlignedAudioPumpDspAddress@CDspDeviceGraphBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspDeviceGraphBuffer::GetAlignedAudioPumpDspAddress(CDspDeviceGraphBuffer *this)
{
  return ~*((_QWORD *)this + 4) & (*((_QWORD *)this + 4)
                                 + (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3)));
}
