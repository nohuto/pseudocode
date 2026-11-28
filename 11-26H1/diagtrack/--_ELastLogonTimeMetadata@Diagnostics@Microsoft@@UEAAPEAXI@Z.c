/*
 * XREFs of ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A9170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5BD4 (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastLogonTimeMetadata *__fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastLogonTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
