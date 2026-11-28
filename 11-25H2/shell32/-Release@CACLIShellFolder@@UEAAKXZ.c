/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1801A6E20
 * Callers:
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x18044C080 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x18044C090 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x18044C0A0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x18044C0B0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x18044C0C0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WDA@EAAKXZ @ 0x18044C0D0 (-Release@CACLIShellFolder@@WDA@EAAKXZ.c)
 *     CACLIShellFolder_CreateInstance @ 0x18044C2E0 (CACLIShellFolder_CreateInstance.c)
 * Callees:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18014EE54 (--1CACLIShellFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
