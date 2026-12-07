/*
 * XREFs of ??_ERetailDemoHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERetailDemoHost@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1RetailDemoHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RetailDemoHost *__fastcall RetailDemoHost::`vector deleting destructor'(RetailDemoHost *this, char a2)
{
  RetailDemoHost::~RetailDemoHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return this;
}
