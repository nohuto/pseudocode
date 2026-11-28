/*
 * XREFs of ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18013C784
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x18001FE70 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     DeleteStateAtomValue @ 0x1800A49B0 (DeleteStateAtomValue.c)
 *     QueryStateContainerCreatedNew @ 0x1800ED580 (QueryStateContainerCreatedNew.c)
 *     DuplicateStateContainerHandle @ 0x1800F1660 (DuplicateStateContainerHandle.c)
 *     DeleteStateContainer @ 0x1801017D0 (DeleteStateContainer.c)
 *     RegisterStateChangeNotification @ 0x180103D20 (RegisterStateChangeNotification.c)
 *     CreateStateLock @ 0x18010ED10 (CreateStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x180111F10 (CheckIfStateChangeNotificationExists.c)
 *     GetRoamingLastObservedChangeTime @ 0x18013EFD0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x18013F140 (GetStateContainerDepth.c)
 *     SetRoamingLastObservedChangeTime @ 0x18013F6D0 (SetRoamingLastObservedChangeTime.c)
 *     UnregisterStateLock @ 0x18013F970 (UnregisterStateLock.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180140140 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180142A6C (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<unsigned short *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::empty_deleter,unsigned __int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
