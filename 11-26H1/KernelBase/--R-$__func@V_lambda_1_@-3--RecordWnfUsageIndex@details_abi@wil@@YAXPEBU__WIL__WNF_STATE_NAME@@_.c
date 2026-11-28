/*
 * XREFs of ??R?$__func@V_lambda_1_@?3??RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@34@@Z@$$A6A_NPEAX131I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x180123570
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180077024 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 */

bool __fastcall wistd::__function::Z::$$A6A_NPEAX131I::Z::__func<`wil::details_abi::RecordWnfUsageIndex'::`4'::_lambda_1_,AXPEBU__WIL__WNF_STATE_NAME,unsigned __int64,wil::details_abi::RawUsageIndex const &>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  bool result; // al

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (result = wil::details_abi::RawUsageIndex::RecordUsage(
                   *(wil::details_abi::RawUsageIndex **)(a1 + 24),
                   *a2,
                   *a3,
                   *a4,
                   *a5,
                   *a6)) )
  {
    result = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return result;
}
