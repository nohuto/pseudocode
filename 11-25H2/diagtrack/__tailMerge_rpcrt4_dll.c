/*
 * XREFs of __tailMerge_rpcrt4_dll @ 0x18019E72B
 * Callers:
 *     __imp_load_UuidCreate @ 0x18019E7AA (__imp_load_UuidCreate.c)
 *     __imp_load_RpcBindingFree @ 0x18019EB21 (__imp_load_RpcBindingFree.c)
 *     __imp_load_RpcStringFreeW @ 0x18019EB33 (__imp_load_RpcStringFreeW.c)
 *     __imp_load_RpcBindingSetAuthInfoExW @ 0x18019EB45 (__imp_load_RpcBindingSetAuthInfoExW.c)
 *     __imp_load_RpcBindingFromStringBindingW @ 0x18019EB57 (__imp_load_RpcBindingFromStringBindingW.c)
 *     __imp_load_RpcStringBindingComposeW @ 0x18019EB69 (__imp_load_RpcStringBindingComposeW.c)
 *     __imp_load_RpcRevertToSelf @ 0x18019EC24 (__imp_load_RpcRevertToSelf.c)
 *     __imp_load_RpcImpersonateClient @ 0x18019EC36 (__imp_load_RpcImpersonateClient.c)
 *     __imp_load_I_RpcBindingInqLocalClientPID @ 0x18019EC48 (__imp_load_I_RpcBindingInqLocalClientPID.c)
 *     __imp_load_NdrServerCallAll @ 0x18019F0CC (__imp_load_NdrServerCallAll.c)
 *     __imp_load_NdrServerCall2 @ 0x18019F0EC (__imp_load_NdrServerCall2.c)
 *     __imp_load_RpcExceptionFilter @ 0x18019F341 (__imp_load_RpcExceptionFilter.c)
 *     __imp_load_NdrClientCall3 @ 0x18019F353 (__imp_load_NdrClientCall3.c)
 *     __imp_load_RpcServerUseProtseqW @ 0x18019F389 (__imp_load_RpcServerUseProtseqW.c)
 *     __imp_load_RpcServerUnregisterIfEx @ 0x18019F39B (__imp_load_RpcServerUnregisterIfEx.c)
 *     __imp_load_RpcServerRegisterIf3 @ 0x18019F3AD (__imp_load_RpcServerRegisterIf3.c)
 *     __imp_load_RpcServerInqBindings @ 0x18019F3BF (__imp_load_RpcServerInqBindings.c)
 *     __imp_load_RpcEpRegisterW @ 0x18019F3D1 (__imp_load_RpcEpRegisterW.c)
 *     __imp_load_RpcEpUnregister @ 0x18019F3E3 (__imp_load_RpcEpUnregister.c)
 *     __imp_load_RpcServerInqCallAttributesW @ 0x18019F480 (__imp_load_RpcServerInqCallAttributesW.c)
 *     __imp_load_RpcBindingVectorFree @ 0x18019F492 (__imp_load_RpcBindingVectorFree.c)
 *     __imp_load_UuidFromStringW @ 0x1801C63A8 (__imp_load_UuidFromStringW.c)
 *     __imp_load_RpcBindingCreateW @ 0x1801C6457 (__imp_load_RpcBindingCreateW.c)
 *     __imp_load_RpcBindingBind @ 0x1801C6469 (__imp_load_RpcBindingBind.c)
 *     __imp_load_RpcBindingUnbind @ 0x1801C647B (__imp_load_RpcBindingUnbind.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
