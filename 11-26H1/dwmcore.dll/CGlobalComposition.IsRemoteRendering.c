/*
 * XREFs of ?IsRemoteRendering@CGlobalComposition@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalComposition::IsRemoteRendering(CGlobalComposition *this)
{
  return *(_QWORD *)(*((_QWORD *)this + 713) + 24LL) != 0LL;
}
