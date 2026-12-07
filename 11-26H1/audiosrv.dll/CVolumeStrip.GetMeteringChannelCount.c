/*
 * XREFs of ?GetMeteringChannelCount@CVolumeStrip@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVolumeStrip::GetMeteringChannelCount(CVolumeStrip *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 22) + 80LL))(
           *((_QWORD *)this + 22),
           a2);
}
