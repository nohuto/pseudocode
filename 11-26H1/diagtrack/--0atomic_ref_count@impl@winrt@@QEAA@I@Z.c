/*
 * XREFs of ??0atomic_ref_count@impl@winrt@@QEAA@I@Z @ 0x180183044
 * Callers:
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z @ 0x1801DF5F0 (--0marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 * Callees:
 *     ??0?$atomic@H@std@@QEAA@H@Z @ 0x18018305C (--0-$atomic@H@std@@QEAA@H@Z.c)
 */

__int64 __fastcall winrt::impl::atomic_ref_count::atomic_ref_count(winrt::impl::atomic_ref_count *this)
{
  __int64 v1; // rcx

  std::atomic<int>::atomic<int>(this);
  return v1;
}
