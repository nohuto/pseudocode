/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18011F138
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z @ 0x18011F030 (--_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18011EF50 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 */

CShellExperienceDispatcher *__fastcall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  CShellExperienceDispatcher::~CShellExperienceDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x150);
  return this;
}
