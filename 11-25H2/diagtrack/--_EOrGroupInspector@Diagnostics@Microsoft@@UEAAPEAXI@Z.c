/*
 * XREFs of ??_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803170E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180316FDC (--1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::OrGroupInspector *__fastcall Microsoft::Diagnostics::OrGroupInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::OrGroupInspector *this,
        char a2)
{
  Microsoft::Diagnostics::OrGroupInspector::~OrGroupInspector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
