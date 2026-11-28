/*
 * XREFs of ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180313120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803130D4 (--1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEndpointConfigInProc *__fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovEndpointConfigInProc::~AsimovEndpointConfigInProc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
