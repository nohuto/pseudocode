/*
 * XREFs of ??_GAppViewIconLoader@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppViewIconLoader@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppViewIconLoader *__fastcall AppViewIconLoader::`scalar deleting destructor'(AppViewIconLoader *this, char a2)
{
  AppViewIconLoader::~AppViewIconLoader(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
