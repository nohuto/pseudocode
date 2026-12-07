/*
 * XREFs of ?NotifyRevoked@CGlobalCompositionSurfaceInfo@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalCompositionSurfaceInfo::NotifyRevoked(CGlobalCompositionSurfaceInfo *this)
{
  if ( *((_BYTE *)this + 299) )
  {
    *((_QWORD *)this + 35) = *((_QWORD *)g_pComposition + 42);
  }
}
