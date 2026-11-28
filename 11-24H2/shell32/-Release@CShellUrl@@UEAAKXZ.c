/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1801C0C90
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18013CDCC (--1CACLIShellFolder@@AEAA@XZ.c)
 *     CShellUrl_CreateInstance @ 0x1801BEF60 (CShellUrl_CreateInstance.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x180443B3C (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1804466D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x180443B74 (--1CShellUrl@@AEAA@XZ.c)
 */

__int64 __fastcall CShellUrl::Release(CShellUrl *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CShellUrl::~CShellUrl(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
