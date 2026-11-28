/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801AD230
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x1804401B0 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x1804401C0 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x1804401D0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x1804401E0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x1804401F0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x180440200 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     CACLIShellFolder_CreateInstance @ 0x180440410 (CACLIShellFolder_CreateInstance.c)
 * Callees:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18013CDCC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
