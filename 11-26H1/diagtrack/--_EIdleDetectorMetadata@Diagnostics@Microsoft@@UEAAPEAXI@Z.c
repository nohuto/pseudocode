/*
 * XREFs of ??_EIdleDetectorMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A9FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A9F18 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleDetectorMetadata *__fastcall Microsoft::Diagnostics::IdleDetectorMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::IdleDetectorMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::IdleDetectorMetadata::~IdleDetectorMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
