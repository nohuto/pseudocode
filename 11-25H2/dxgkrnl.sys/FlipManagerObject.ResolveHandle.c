/*
 * XREFs of ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 * Callers:
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     NtFlipObjectAddContent
 *     NtFlipObjectAddPoolBuffer
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectConsumerAdjustUsageReference
 *     NtFlipObjectConsumerBeginProcessPresent
 *     NtFlipObjectConsumerEndProcessPresent
 *     NtFlipObjectConsumerPostMessage
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectDisconnectEndpoint
 *     NtFlipObjectEnablePresentStatisticsType
 *     NtFlipObjectOpen
 *     NtFlipObjectPresentCancel
 *     NtFlipObjectQueryBufferAvailableEvent
 *     NtFlipObjectQueryLostEvent
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtFlipObjectReadNextMessageToProducer
 *     NtFlipObjectRemoveContent
 *     NtFlipObjectRemovePoolBuffer
 *     NtFlipObjectSetContent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FlipManagerObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        __int64 a3,
        struct FlipManagerObject **a4)
{
  NTSTATUS v5; // eax
  struct FlipManagerObject *v6; // rdi
  unsigned __int32 v7; // ebx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a2, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
  v6 = (struct FlipManagerObject *)Object;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 4 )
    {
      *a4 = v6;
    }
    else
    {
      ObfDereferenceObject(v6);
      return (unsigned __int32)-1073741788;
    }
  }
  return v7;
}
