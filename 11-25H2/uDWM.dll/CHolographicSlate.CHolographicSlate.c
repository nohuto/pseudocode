/*
 * XREFs of ??0CHolographicSlate@@AEAA@XZ
 * Callers:
 *     ?CreateSlate@CHolographicSlate@@SAJQEAUHWND__@@PEAVCVisual@@IIPEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CHolographicSlate *__fastcall CHolographicSlate::CHolographicSlate(CHolographicSlate *this)
{
  CHolographicSlate *v1; // rcx
  CHolographicSlate *result; // rax

  CBaseObject::CBaseObject(this);
  result = v1;
  *(_QWORD *)v1 = &CHolographicSlate::`vftable';
  *((_QWORD *)v1 + 3) = 0LL;
  return result;
}
