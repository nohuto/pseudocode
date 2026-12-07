/*
 * XREFs of ??_GHostedApplication@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1HostedApplication@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HostedApplication *__fastcall HostedApplication::`scalar deleting destructor'(HostedApplication *this, char a2)
{
  HostedApplication::~HostedApplication(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
