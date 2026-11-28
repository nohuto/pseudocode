/*
 * XREFs of ??1?$com_ptr_t@UIRestrictedErrorInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18012FC10
 * Callers:
 *     ?FailfastWithContextCallback@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180130040 (-FailfastWithContextCallback@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801303C0 (-RaiseRoOriginateOnWilExceptions@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>::~com_ptr_t<IRestrictedErrorInfo,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
