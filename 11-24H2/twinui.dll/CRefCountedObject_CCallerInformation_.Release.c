/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
