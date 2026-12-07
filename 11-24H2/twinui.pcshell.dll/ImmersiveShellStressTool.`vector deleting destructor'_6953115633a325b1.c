/*
 * XREFs of ??_EImmersiveShellStressTool@@UEAAPEAXI@Z
 * Callers:
 *     ??_EImmersiveShellStressTool@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1ImmersiveShellStressTool@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ImmersiveShellStressTool *__fastcall ImmersiveShellStressTool::`vector deleting destructor'(
        ImmersiveShellStressTool *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  ImmersiveShellStressTool::~ImmersiveShellStressTool(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
