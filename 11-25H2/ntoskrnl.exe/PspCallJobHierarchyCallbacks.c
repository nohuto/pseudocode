/*
 * XREFs of PspCallJobHierarchyCallbacks
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 *     PspEnforceLimitsJobPostCallback
 *     PspEnforceLimitsJobPreCallback
 *     PspEnforceLimitsProcessCallback
 *     PspLockJobShared
 *     PspQueryProcessAccountingInformationCallback
 *     PspQueryProcessIdListCallback
 */

__int64 __fastcall PspCallJobHierarchyCallbacks(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64 a1, _QWORD *a2),
        __int64 (__fastcall *a3)(char *Object, __int64 a2),
        __int64 (__fastcall *a4)(__int64 a1, __int64 a2),
        unsigned __int64 *a5,
        char a6)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(char *, __int64); // r13
  int v12; // edi
  int v13; // eax
  _QWORD *i; // r14
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v21; // rcx
  int ProcessIdListCallback; // eax

  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  v9 = a3;
  v12 = 0;
  if ( !a2 && !a4 )
  {
    goto LABEL_21;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( (a6 & 4) != 0 )
    {
      if ( CurrentThread )
      {
        --CurrentThread->SpecialApcDisable;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 56), 1u);
    }
    else
    {
      PspLockJobShared(a1, (__int64)CurrentThread);
    }
  }
  if ( !a2
    || (a2 != PspEnforceLimitsJobPreCallback
      ? (v13 = guard_dispatch_icall_no_overrides(a1, a5))
      : (v13 = PspEnforceLimitsJobPreCallback(a1, a5)),
        v12 = v13,
        v13 >= 0) )
  {
    if ( a4 )
    {
      for ( i = *(_QWORD **)(a1 + 40); i != (_QWORD *)(a1 + 40); i = (_QWORD *)*i )
      {
        v21 = i - 107;
        if ( a4 == PspQueryProcessIdListCallback )
        {
          ProcessIdListCallback = PspQueryProcessIdListCallback((__int64)v21, (__int64)a5);
        }
        else if ( (char *)a4 == (char *)PspEnforceLimitsProcessCallback )
        {
          ProcessIdListCallback = PspEnforceLimitsProcessCallback(v21, a5);
        }
        else
        {
          ProcessIdListCallback = a4 == PspQueryProcessAccountingInformationCallback
                                ? PspQueryProcessAccountingInformationCallback((__int64)v21, (__int64)a5)
                                : guard_dispatch_icall_no_overrides((__int64)v21, a5);
        }
        v12 = ProcessIdListCallback;
        if ( ProcessIdListCallback < 0 )
        {
          break;
        }
      }
      v9 = a3;
    }
  }
  if ( (a6 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 56));
    if ( CurrentThread )
    {
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(1LL, v15, v16, v17);
      }
    }
  }
  if ( v12 < 0 )
  {
    if ( v12 != -1073741536 )
    {
      return (unsigned int)v12;
    }
    return v7;
  }
  else
  {
LABEL_21:
    if ( v9 )
    {
      if ( v9 == PspEnforceLimitsJobPostCallback )
      {
        return (unsigned int)PspEnforceLimitsJobPostCallback((char *)a1, (__int64)a5);
      }
      else
      {
        return (unsigned int)guard_dispatch_icall_no_overrides(a1, a5);
      }
    }
  }
  return (unsigned int)v12;
}
