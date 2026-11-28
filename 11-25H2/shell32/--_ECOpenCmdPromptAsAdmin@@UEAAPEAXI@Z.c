/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x180461F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180461F54 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 */

void **__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(void **this, char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
