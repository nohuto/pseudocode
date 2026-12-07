/*
 * XREFs of ??_EAppViewDataSourceAdapter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppViewDataSourceAdapter@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppViewDataSourceAdapter *__fastcall AppViewDataSourceAdapter::`vector deleting destructor'(
        AppViewDataSourceAdapter *this,
        char a2)
{
  AppViewDataSourceAdapter::~AppViewDataSourceAdapter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
