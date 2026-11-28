/*
 * XREFs of ?Release@CComposeCallback@@UEAAKXZ @ 0x1805DB700
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB2C0 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CComposeCallback@@AEAA@XZ @ 0x1805DAAC8 (--1CComposeCallback@@AEAA@XZ.c)
 */

__int64 __fastcall CComposeCallback::Release(CComposeCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CComposeCallback::~CComposeCallback((CTLTStore **)this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
