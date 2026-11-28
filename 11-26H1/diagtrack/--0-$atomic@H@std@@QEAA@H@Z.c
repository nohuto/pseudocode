/*
 * XREFs of ??0?$atomic@H@std@@QEAA@H@Z @ 0x18018305C
 * Callers:
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z @ 0x180183044 (--0atomic_ref_count@impl@winrt@@QEAA@I@Z.c)
 * Callees:
 *     ??0?$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z @ 0x18016E45C (--0-$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z.c)
 */

__int64 __fastcall std::atomic<int>::atomic<int>(_DWORD *a1)
{
  __int64 v1; // rcx
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 1;
  std::_Atomic_integral_facade<unsigned long>::_Atomic_integral_facade<unsigned long>(a1, v3);
  return v1;
}
