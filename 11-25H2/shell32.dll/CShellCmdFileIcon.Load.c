/*
 * XREFs of ?Load@CShellCmdFileIcon@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CShellCmdFileIcon::Load(CShellCmdFileIcon *this, char *a2)
{
  return StringCchCopyW((char *)this + 12, 260LL, a2);
}
