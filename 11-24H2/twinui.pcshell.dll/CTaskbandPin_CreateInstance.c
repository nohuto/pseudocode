/*
 * XREFs of ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 * Callers:
 *     ??R_lambda_05fd01e57afab8ca236caf51745098fd_@@QEBA@XZ
 *     ??R_lambda_52acb87f36e283b60bc225a5c8b0a416_@@QEBA@XZ
 *     ??R_lambda_a3a42b779cd90b8901abd9ee3f40e9fa_@@QEBA@XZ
 *     ??R_lambda_f6c94a870d387bf1dfe4d2703a53e016_@@QEBA@XZ
 *     ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 *     _lambda_7126455c32d9b04da962663bffef3b21_::operator()
 *     _lambda_a59fb6fa46d3084794f1d2b3fdfdb33d_::operator()
 * Callees:
 *     ??0CTaskbandPin@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CTaskbandPin_CreateInstance(struct CPinnedList **a1)
{
  CTaskbandPin *v2; // rax

  v2 = (CTaskbandPin *)operator new(128LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2 = CTaskbandPin::CTaskbandPin(v2);
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
