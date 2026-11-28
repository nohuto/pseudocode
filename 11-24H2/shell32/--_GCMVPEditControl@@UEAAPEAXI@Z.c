/*
 * XREFs of ??_GCMVPEditControl@@UEAAPEAXI@Z @ 0x180411300
 * Callers:
 *     ??_ECMVPEditControl@@WBA@EAAPEAXI@Z @ 0x1804112F0 (--_ECMVPEditControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180410FF0 (--1CMVPEditControl@@UEAA@XZ.c)
 */

CMVPEditControl *__fastcall CMVPEditControl::`scalar deleting destructor'(CMVPEditControl *this, char a2)
{
  CMVPEditControl::~CMVPEditControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C0);
  return this;
}
