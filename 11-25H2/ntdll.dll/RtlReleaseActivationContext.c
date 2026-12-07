/*
 * XREFs of RtlReleaseActivationContext
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpMapAndSnapDependency
 *     LdrpResolveProcedureAddress
 *     LdrRemoveLoadAsDataTable
 *     RtlDeactivateActivationContext
 *     RtlDispatchAPC
 *     RtlFreeActivationContextStack
 *     RtlpTpWorkCallback
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     sxsisol_SearchActCtxForDllName
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 * Callees:
 *     RtlCaptureStackBackTrace
 *     RtlpFreeActivationContext
 *     RtlpMoveActCtxToFreeList
 */

void RtlReleaseActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  LONG RefCount; // eax
  int v3; // edi

  if ( ActivationContext
    && (((unsigned __int64)&ActivationContext[-1].InlineStorageMapEntries[31] + 7) | 7) != 0xFFFFFFFFFFFFFFFFuLL
    && (unsigned int)(ActivationContext->RefCount - 1) <= 0x7FFFFFFD )
  {
    while ( 1 )
    {
      RefCount = ActivationContext->RefCount;
      if ( ActivationContext->RefCount == 0x7FFFFFFF )
      {
        break;
      }
      v3 = RefCount - 1;
      if ( RefCount == _InterlockedCompareExchange(&ActivationContext->RefCount, RefCount - 1, RefCount) )
      {
        goto LABEL_6;
      }
    }
    v3 = 0x7FFFFFFF;
LABEL_6:
    if ( g_SxsTrackReleaseStacks )
    {
      RtlCaptureStackBackTrace(
        1u,
        4u,
        &ActivationContext[1].NotificationContext
      + 4
      * (((unsigned __int8)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)&ActivationContext[1].NotificationRoutine,
                             1u)
        + 1) & 3),
        0LL);
    }
    if ( !v3 )
    {
      if ( g_SxsKeepActivationContextsAlive )
      {
        RtlpMoveActCtxToFreeList((__int64)ActivationContext);
      }
      else
      {
        RtlpFreeActivationContext((__int64)ActivationContext);
      }
    }
  }
}
