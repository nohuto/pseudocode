/*
 * XREFs of DpiIndirectCbForceDisplaySwitch
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     DxgkRequestAsyncDisplaySwitchCallout
 *     Feature_IddCx_Fix_UseFdoForModeCacheWorkItem__private_IsEnabledDeviceUsageNoInline
 *     Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiIndirectCbForceDisplaySwitch(__int64 a1)
{
  __int64 v1; // rbx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v2; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v4; // r8
  int v5; // esi
  _QWORD *v6; // rdi
  _IO_WORKITEM *WorkItem; // rax
  void *v8; // r9
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v11; // [rsp+28h] [rbp-10h]

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    if ( v1 )
    {
      if ( *(_DWORD *)(v1 + 16) == 1953656900 && *(_DWORD *)(v1 + 20) == 2 && *(_BYTE *)(v1 + 1158) )
      {
        v10[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v10, 0LL, 0x38u, 0);
        v2 = v11;
        IsEnabledDeviceUsageNoInline = Feature_IddCxForceDisplaySwitchInvalidatesModeCache__private_IsEnabledDeviceUsageNoInline();
        v4 = *(_QWORD *)(v1 + 5896);
        if ( !IsEnabledDeviceUsageNoInline )
        {
          v5 = DxgkRequestAsyncDisplaySwitchCallout(0LL, v2, v4);
          goto LABEL_17;
        }
        v5 = DxgkRequestAsyncDisplaySwitchCallout(0LL, v2, v4);
        if ( v5 >= 0 )
        {
          if ( (unsigned int)Feature_IddCx_Fix_UseFdoForModeCacheWorkItem__private_IsEnabledDeviceUsageNoInline() )
          {
            WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v1 + 24));
            if ( WorkItem )
            {
              v8 = 0LL;
              goto LABEL_15;
            }
          }
          else
          {
            v6 = operator new(8uLL, 0x74727044u, POOL_FLAG_PAGED);
            if ( v6 )
            {
              *v6 = 0LL;
              *v6 = *(_QWORD *)(v1 + 2696);
              WorkItem = IoAllocateWorkItem(g_pDriverObject);
              if ( WorkItem )
              {
                v8 = v6;
LABEL_15:
                IoQueueWorkItemEx(
                  WorkItem,
                  (PIO_WORKITEM_ROUTINE_EX)DpiIndirectInvalidateModeListCacheWorker,
                  DelayedWorkQueue,
                  v8);
                goto LABEL_17;
              }
              DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
            }
          }
        }
LABEL_17:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v10);
        return (unsigned int)v5;
      }
    }
  }
  return 3221225485LL;
}
