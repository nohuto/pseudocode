/*
 * XREFs of ?NotifyRevoked@CGlobalCompositionSurfaceInfo@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalCompositionSurfaceInfo::NotifyRevoked(CGlobalCompositionSurfaceInfo *this)
{
  if ( *((_BYTE *)this + 331) )
  {
    *((_QWORD *)this + 39) = *((_QWORD *)g_pComposition + 42);
  }
}
