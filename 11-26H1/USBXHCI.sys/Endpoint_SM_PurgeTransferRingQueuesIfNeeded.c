/*
 * XREFs of Endpoint_SM_PurgeTransferRingQueuesIfNeeded
 * Callers:
 *     ESM_PurgingTransferRingQueuesIfNeeded
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Endpoint_SM_PurgeTransferRingQueuesIfNeeded(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  unsigned int i; // esi

  result = *(unsigned int *)(a1 + 32);
  if ( (result & 4) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 152);
    for ( i = 1; i <= *(_DWORD *)(v3 + 8); ++i )
    {
      result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD))(WdfFunctions_01033 + 1320))(
                 WdfDriverGlobals,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 104LL * (i - 1) + 48) + 72LL),
                 0LL,
                 0LL);
    }
  }
  return result;
}
