/*
 * XREFs of ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 * Callers:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 * Callees:
 *     ??0?$atomic@J@std@@QEAA@J@Z
 */

__int64 __fastcall winrt::impl::atomic_ref_count::atomic_ref_count(winrt::impl::atomic_ref_count *this)
{
  __int64 v1; // rcx

  std::atomic<long>::atomic<long>(this, 1);
  return v1;
}
