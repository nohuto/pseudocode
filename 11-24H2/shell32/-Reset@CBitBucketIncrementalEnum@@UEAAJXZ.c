/*
 * XREFs of ?Reset@CBitBucketIncrementalEnum@@UEAAJXZ @ 0x1803E2950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CBitBucketIncrementalEnum::Reset(CBitBucketIncrementalEnum *this)
{
  *((_DWORD *)this + 7) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
