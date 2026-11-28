/*
 * XREFs of ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180318740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031865C (--1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CustomInspector *__fastcall Microsoft::Diagnostics::CustomInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::CustomInspector::~CustomInspector(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
