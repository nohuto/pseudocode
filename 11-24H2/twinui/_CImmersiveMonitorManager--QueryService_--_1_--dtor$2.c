/*
 * XREFs of _CImmersiveMonitorManager::QueryService_::_1_::dtor$2 @ 0x1803B6AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ @ 0x18007E710 (--1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ.c)
 */

void __fastcall CImmersiveMonitorManager::QueryService_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~2u;
    _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)(a2 + 32));
  }
}
