/*
 * XREFs of __tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll @ 0x180128196
 * Callers:
 *     __imp_load_DsBindWithSpnExWWorker @ 0x180128215 (__imp_load_DsBindWithSpnExWWorker.c)
 *     __imp_load_DsGetDomainControllerInfoWWorker @ 0x180128227 (__imp_load_DsGetDomainControllerInfoWWorker.c)
 *     __imp_load_DsUnBindWWorker @ 0x180128239 (__imp_load_DsUnBindWWorker.c)
 *     __imp_load_DsCrackNamesWWorker @ 0x18012824B (__imp_load_DsCrackNamesWWorker.c)
 *     __imp_load_DsFreePasswordCredentialsWorker @ 0x1801282E8 (__imp_load_DsFreePasswordCredentialsWorker.c)
 *     __imp_load_DsFreeNameResultWWorker @ 0x1801282FA (__imp_load_DsFreeNameResultWWorker.c)
 *     __imp_load_DsFreeDomainControllerInfoWWorker @ 0x1801283B4 (__imp_load_DsFreeDomainControllerInfoWWorker.c)
 *     __imp_load_DsMakePasswordCredentialsWWorker @ 0x1801283C6 (__imp_load_DsMakePasswordCredentialsWWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD970 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntdsapi_activedirectoryclient_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
