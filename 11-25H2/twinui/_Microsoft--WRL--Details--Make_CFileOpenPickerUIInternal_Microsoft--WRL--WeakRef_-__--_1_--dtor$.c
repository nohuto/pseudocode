/*
 * XREFs of _Microsoft::WRL::Details::Make_CFileOpenPickerUIInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$0 @ 0x1803BED36
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18007E720 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CFileOpenPickerUIInternal_Microsoft::WRL::WeakRef____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(*(_lambda_28acb87489551a820b16ad4caa530280_ **)(a2 + 96));
  }
}
