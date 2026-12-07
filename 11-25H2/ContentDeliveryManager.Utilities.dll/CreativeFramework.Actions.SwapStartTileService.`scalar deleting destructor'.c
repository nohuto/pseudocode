/*
 * XREFs of ??_GSwapStartTileService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SwapStartTileService@Actions@CreativeFramework@@UEAA@XZ
 */

CreativeFramework::Actions::SwapStartTileService *__fastcall CreativeFramework::Actions::SwapStartTileService::`scalar deleting destructor'(
        CreativeFramework::Actions::SwapStartTileService *this,
        char a2)
{
  CreativeFramework::Actions::SwapStartTileService::~SwapStartTileService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
