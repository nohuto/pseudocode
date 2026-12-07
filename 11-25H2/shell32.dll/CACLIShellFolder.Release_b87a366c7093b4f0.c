/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ
 *     CACLIShellFolder_CreateInstance
 * Callees:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 14) - 1);
  *((_DWORD *)this + 14) = result;
  if ( !(_DWORD)result )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x290);
    return 0LL;
  }
  return result;
}
