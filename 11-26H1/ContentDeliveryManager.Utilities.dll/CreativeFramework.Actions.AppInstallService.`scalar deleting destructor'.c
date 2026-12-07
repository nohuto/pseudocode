/*
 * XREFs of ??_GAppInstallService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppInstallService@Actions@CreativeFramework@@UEAA@XZ
 */

const void **__fastcall CreativeFramework::Actions::AppInstallService::`scalar deleting destructor'(
        const void **this,
        char a2)
{
  CreativeFramework::Actions::AppInstallService::~AppInstallService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
