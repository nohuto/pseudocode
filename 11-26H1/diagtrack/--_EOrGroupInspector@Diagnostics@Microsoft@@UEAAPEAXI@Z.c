/*
 * XREFs of ??_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180331FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180331EB8 (--1OrGroupInspector@Diagnostics@Microsoft@@UEAA@XZ.c)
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
