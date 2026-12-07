/*
 * XREFs of ?GetAlignedCpuAddress@CDspDeviceGraphBuffer@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspDeviceGraphBuffer::GetAlignedCpuAddress(CDspDeviceGraphBuffer *this)
{
  return ~*((_QWORD *)this + 4) & (*((_QWORD *)this + 4)
                                 + (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3)));
}
