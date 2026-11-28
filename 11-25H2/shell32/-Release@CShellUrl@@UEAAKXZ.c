/*
 * XREFs of ?Release@CShellUrl@@UEAAKXZ @ 0x1801BAEB0
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x18014EE54 (--1CACLIShellFolder@@AEAA@XZ.c)
 *     CShellUrl_CreateInstance @ 0x1801B9120 (CShellUrl_CreateInstance.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x18044FB6C (--1CAsyncParseInitData@@QEAA@XZ.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x180452700 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellUrl@@AEAA@XZ @ 0x18044FBA4 (--1CShellUrl@@AEAA@XZ.c)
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
