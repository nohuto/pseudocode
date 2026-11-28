/*
 * XREFs of ??0?$unique_any_array_ptr@PEAGU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@Uempty_deleter@2@_K@wil@@QEAA@PEAPEAG_K@Z @ 0x18012F43C
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     RegisterStateChangeNotification @ 0x1800716E0 (RegisterStateChangeNotification.c)
 *     DeleteStateContainer @ 0x1800726D0 (DeleteStateContainer.c)
 *     DeleteStateAtomValue @ 0x1800728E0 (DeleteStateAtomValue.c)
 *     QueryStateContainerCreatedNew @ 0x1800EE9B0 (QueryStateContainerCreatedNew.c)
 *     DuplicateStateContainerHandle @ 0x1800F1ED0 (DuplicateStateContainerHandle.c)
 *     CreateStateLock @ 0x180111AD0 (CreateStateLock.c)
 *     CheckIfStateChangeNotificationExists @ 0x180115380 (CheckIfStateChangeNotificationExists.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18012EF9C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     CreateDirectoryFromAppW @ 0x180137B20 (CreateDirectoryFromAppW.c)
 *     MoveFileFromAppW @ 0x180137CF0 (MoveFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x180137F30 (SetFileAttributesFromAppW.c)
 *     GetRoamingLastObservedChangeTime @ 0x180147F00 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x180148070 (GetStateContainerDepth.c)
 *     SetRoamingLastObservedChangeTime @ 0x1801485E0 (SetRoamingLastObservedChangeTime.c)
 *     UnregisterStateLock @ 0x180148880 (UnregisterStateLock.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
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
