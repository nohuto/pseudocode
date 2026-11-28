/*
 * XREFs of ?Release@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@UEAAKXZ @ 0x1801E2110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx

  v2 = _InterlockedDecrement(a1 + 2);
  if ( !v2 && a1 )
  {
    v3 = (void *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    GlobalFree(v3);
    operator delete((void *)a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
