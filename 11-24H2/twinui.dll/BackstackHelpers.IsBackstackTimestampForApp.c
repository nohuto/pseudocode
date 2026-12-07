/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z
 * Callers:
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(
        BackstackHelpers *this,
        const FILETIME *a2,
        struct _FILETIME *a3)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF

  FileTime1 = 0LL;
  BackstackHelpers::GetBackstackTimestampForApp(this, &FileTime1, a3);
  return CompareFileTime(&FileTime1, a2) == 0;
}
