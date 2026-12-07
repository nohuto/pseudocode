/*
 * XREFs of ??_ECPPIAllUpViewController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPPIAllUpViewController@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPPIAllUpViewController *__fastcall CPPIAllUpViewController::`vector deleting destructor'(
        CPPIAllUpViewController *this,
        char a2)
{
  CPPIAllUpViewController::~CPPIAllUpViewController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return this;
}
