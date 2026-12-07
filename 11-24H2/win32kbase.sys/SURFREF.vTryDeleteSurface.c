/*
 * XREFs of ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     ?GrepQueueApc@@YA_NP6AXPEAX00@Z00@Z
 */

void __fastcall SURFREF::vTryDeleteSurface(SURFREF *this)
{
  if ( KeAreApcsDisabled() )
  {
    GrepQueueApc(SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_, **((_QWORD **)this + 4), 0LL);
  }
  else
  {
    SURFREF::bDeleteSurface(this);
  }
}
