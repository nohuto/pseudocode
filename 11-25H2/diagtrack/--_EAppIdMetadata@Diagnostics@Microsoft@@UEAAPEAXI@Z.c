/*
 * XREFs of ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802632F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180263060 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AppIdMetadata *__fastcall Microsoft::Diagnostics::AppIdMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::AppIdMetadata *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1F8);
  return this;
}
