/*
 * XREFs of ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 * Callees:
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetSelectedTile(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx
  struct AutoPlayTile *v3; // rbx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  pv = 0LL;
  v2 = *((_QWORD *)this + 30);
  if ( !v2 || (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, &pv) < 0 )
  {
    return CAutoPlayHandlerChooser::_GetFirstTile(this);
  }
  v3 = CAutoPlayHandlerChooser::_TileFromID(this, (const unsigned __int16 *)pv);
  CoTaskMemFree(pv);
  return v3;
}
