/*
 * XREFs of ?Release@?$CRefHandle@PEAUHBITMAP__@@V?$CAutoHandle@PEAUHBITMAP__@@@@@@UEAAKXZ @ 0x1805A7380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800344B4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::Release(void *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 2);
  if ( !v2 && a1 )
  {
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)a1 + 2);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
