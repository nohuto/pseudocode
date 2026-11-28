/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int______&_IImmersiveWindowMessageNotification___&__::_1_::dtor$0 @ 0x1803B9373
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18007E720 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________IImmersiveWindowMessageNotification______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(*(_lambda_28acb87489551a820b16ad4caa530280_ **)(a2 + 80));
  }
}
