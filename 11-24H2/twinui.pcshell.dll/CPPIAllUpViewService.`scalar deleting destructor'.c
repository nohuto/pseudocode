/*
 * XREFs of ??_GCPPIAllUpViewService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPPIAllUpViewService@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPPIAllUpViewService *__fastcall CPPIAllUpViewService::`scalar deleting destructor'(
        CPPIAllUpViewService *this,
        char a2)
{
  CPPIAllUpViewService::~CPPIAllUpViewService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
