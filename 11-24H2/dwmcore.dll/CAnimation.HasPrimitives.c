/*
 * XREFs of ?HasPrimitives@CAnimation@@QEAA_NXZ
 * Callers:
 *     ?AreAnimateUpdatesRequired@CComposition@@IEAA_NXZ
 *     ?IsAnimate@CAnimation@@UEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CAnimation::HasPrimitives(CAnimation *this)
{
  return *((_QWORD *)this + 16) != 0LL;
}
