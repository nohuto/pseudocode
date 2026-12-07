/*
 * XREFs of ?GetPeakValue@CVolumeStrip@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVolumeStrip::GetPeakValue(CVolumeStrip *this, float *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 22) + 72LL))(*((_QWORD *)this + 22), a2);
}
