/*
 * XREFs of ??_GHostedApplication@@UEAAPEAXI@Z @ 0x180151CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HostedApplication@@UEAA@XZ @ 0x1801508C4 (--1HostedApplication@@UEAA@XZ.c)
 */

HostedApplication *__fastcall HostedApplication::`scalar deleting destructor'(HostedApplication *this, char a2)
{
  HostedApplication::~HostedApplication(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
