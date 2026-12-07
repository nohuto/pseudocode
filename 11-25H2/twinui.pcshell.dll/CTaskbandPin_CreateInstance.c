/*
 * XREFs of ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 * Callers:
 *     ??R_lambda_14589650329989d750fc84adf18544c2_@@QEBA@XZ
 *     ??R_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEBA@XZ
 *     ??R_lambda_2e1c882e521cff51595aee08980f6479_@@QEBA@XZ
 *     ??R_lambda_fbd235ebde5f5aadaadf99d110deb0e1_@@QEBA@XZ
 *     ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 *     _lambda_7126455c32d9b04da962663bffef3b21_::operator()
 *     _lambda_c917ce79bdaafa8962e2dd6e93116a90_::operator()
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
