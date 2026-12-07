/*
 * XREFs of _CxxThrowException_0
 * Callers:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z
 *     ?Rethrow@details@wil@@YAXXZ
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _ATL::CSid::LoadAccount_::_1_::catch$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
