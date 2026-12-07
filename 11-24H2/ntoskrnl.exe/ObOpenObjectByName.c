/*
 * XREFs of ObOpenObjectByName
 * Callers:
 *     CmInitSystem1
 *     CmpCreatePredefined
 *     CmpDoReOpenTransKey
 *     IopUnloadDriver
 *     NtOpenCpuPartition
 *     NtOpenEvent
 *     NtOpenIoCompletion
 *     NtOpenKeyedEvent
 *     NtOpenMutant
 *     NtOpenPartition
 *     NtOpenRegistryTransaction
 *     NtOpenTimer
 * Callees:
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

__int64 __fastcall ObOpenObjectByName(
        __int64 a1,
        struct _OBJECT_TYPE *a2,
        char a3,
        struct _ACCESS_STATE *a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  _EJOB *CurrentSilo; // rax

  CurrentSilo = PsGetCurrentSilo();
  return ObOpenObjectByNameEx(a1, a2, a3, a4, a5, a6, CurrentSilo, a7);
}
