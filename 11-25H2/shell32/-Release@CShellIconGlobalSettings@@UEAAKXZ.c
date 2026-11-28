/*
 * XREFs of ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x1804631C0
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x180463200 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellIconGlobalSettings::Release(CShellIconGlobalSettings *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CShellIconGlobalSettings::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
