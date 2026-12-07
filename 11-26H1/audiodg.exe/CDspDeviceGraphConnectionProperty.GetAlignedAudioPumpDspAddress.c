/*
 * XREFs of ?GetAlignedAudioPumpDspAddress@CDspDeviceGraphConnectionProperty@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspDeviceGraphConnectionProperty::GetAlignedAudioPumpDspAddress(
        CDspDeviceGraphConnectionProperty *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
}
