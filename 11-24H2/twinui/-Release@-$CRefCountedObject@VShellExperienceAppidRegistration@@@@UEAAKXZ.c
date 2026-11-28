/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x180031AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceAppidRegistration@@QEAA@XZ @ 0x18003329C (--1ShellExperienceAppidRegistration@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 10);
  if ( !v2 && a1 )
  {
    ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration((ShellExperienceAppidRegistration *)(a1 + 2));
    operator delete((void *)a1, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
