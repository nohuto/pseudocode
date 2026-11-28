/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x180356E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1802B4310 (--1CCallerInformation@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 18);
  if ( !v2 && a1 )
  {
    CCallerInformation::~CCallerInformation((LPVOID *)a1 + 1);
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
