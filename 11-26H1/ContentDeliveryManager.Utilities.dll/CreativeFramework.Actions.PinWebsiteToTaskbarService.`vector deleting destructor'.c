/*
 * XREFs of ??_EPinWebsiteToTaskbarService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SetDefaultApplicationService@Actions@CreativeFramework@@UEAA@XZ
 */

const void **__fastcall CreativeFramework::Actions::PinWebsiteToTaskbarService::`vector deleting destructor'(
        const void **this,
        char a2)
{
  CreativeFramework::Actions::SetDefaultApplicationService::~SetDefaultApplicationService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
