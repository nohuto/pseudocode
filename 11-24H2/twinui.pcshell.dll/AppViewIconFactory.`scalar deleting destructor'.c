/*
 * XREFs of ??_GAppViewIconFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppViewIconFactory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AppViewIconFactory *__fastcall AppViewIconFactory::`scalar deleting destructor'(AppViewIconFactory *this, char a2)
{
  AppViewIconFactory::~AppViewIconFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
