/*
 * XREFs of DpiPdoRemovePdo
 * Callers:
 *     DpiPdoAddPdo
 *     DpiPdoHandleChildConnectionChange
 *     DpiPdoRemovePdoObjects
 * Callees:
 *     ?DmmResetOrginalVideoOutputTechnologies@@YAJQEAXI@Z
 *     ?MonitorRemovePhysicalMonitor@@YAJPEAXIEPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoRemovePdoFromPdoList
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiPdoRemovePdo(
        __int64 a1,
        __int64 a2,
        char a3,
        bool *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v5; // rbp
  unsigned int v7; // esi
  __int64 i; // rdi
  __int64 v9; // rdx
  int v10; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 **v14; // r14
  __int64 *v15; // rcx
  void *v16; // rcx
  bool v17; // zf
  NTSTATUS v18; // eax
  __int64 v19; // rbp
  __int64 *v20; // rax

  v5 = *(_QWORD *)(a1 + 64);
  v7 = 0;
  for ( i = *(_QWORD *)(v5 + 3784); ; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)i == *(_QWORD *)(v5 + 3784) )
    {
      v7 = -1073741811;
      WdLogSingleEntry1(3LL, *(unsigned int *)(a2 + 24));
      WdLogGlobalForLineNumber = 6705;
      return v7;
    }
    v9 = *(unsigned int *)(i + 504);
    if ( (_DWORD)v9 == *(_DWORD *)(a2 + 24) )
    {
      break;
    }
  }
  if ( a3 && *(_DWORD *)(i + 496) == 1 && !*(_BYTE *)(i + 511) )
  {
    v10 = MonitorRemovePhysicalMonitor(*(DXGADAPTER **)(v5 + 4032), v9, 0, a4, a5);
    if ( v10 == 128 )
    {
      return 128LL;
    }
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 6739;
    }
    v12 = DmmResetOrginalVideoOutputTechnologies(*(DXGADAPTER **)(v5 + 4032), *(_DWORD *)(i + 504));
    v7 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 6749;
    }
  }
  if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
  {
    DpiFdoRemovePdoFromPdoList(v5, (__int64 *)i);
    v14 = (__int64 **)(i + 8);
    goto LABEL_20;
  }
  v13 = *(_QWORD *)i;
  if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i )
  {
    goto LABEL_27;
  }
  v14 = (__int64 **)(i + 8);
  v15 = *(__int64 **)(i + 8);
  if ( *v15 != i )
  {
    goto LABEL_27;
  }
  *v15 = v13;
  *(_QWORD *)(v13 + 8) = v15;
  --*(_DWORD *)(v5 + 3800);
  if ( *(_DWORD *)(i + 496) == 1 )
  {
    --*(_DWORD *)(v5 + 3804);
  }
LABEL_20:
  *(_BYTE *)(i + 508) = 0;
  KeWaitForSingleObject((PVOID)(v5 + 3544), Executive, 0, 0, 0LL);
  *(_QWORD *)(a2 + 48) = 0LL;
  KeReleaseMutex((PRKMUTEX)(v5 + 3544), 0);
  v16 = *(void **)(i + 928);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(i + 928) = 0LL;
  }
  WdLogSingleEntry1(4LL, *(_QWORD *)(i + 24));
  v17 = *(_BYTE *)(i + 509) == 0;
  WdLogGlobalForLineNumber = 6798;
  if ( v17 )
  {
    v18 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 64), (PVOID)a2, File, 1u, 0x20u);
    v7 = v18;
    if ( v18 >= 0 )
    {
      IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(i + 64), (PVOID)a2, 0x20u);
      IoQueueWorkItem(*(PIO_WORKITEM *)(i + 952), DpiPdoDestroyPdo, DelayedWorkQueue, 0LL);
    }
    else
    {
      WdLogSingleEntry3(0LL, 275LL, 21LL, v18);
      WdLogGlobalForLineNumber = 6814;
    }
    return v7;
  }
  v19 = v5 + 3808;
  v20 = *(__int64 **)(v19 + 8);
  if ( *v20 != v19 )
  {
LABEL_27:
    __fastfail(3u);
  }
  *(_QWORD *)i = v19;
  *v14 = v20;
  *v20 = i;
  *(_QWORD *)(v19 + 8) = i;
  return v7;
}
