/*
 * XREFs of NdisRegisterPoll
 * Callers:
 *     <none>
 * Callees:
 *     ??0NdisPoll@@QEAA@PEAX00P6AX0PEAU_NDIS_POLL_NOTIFICATION@@@ZP6AX0PEAU_NDIS_POLL_DATA@@@Z@Z
 *     ??_GNdisPoll@@QEAAPEAXI@Z
 *     ?Initialize@NdisPoll@@QEAAJXZ
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisMiniportGetVerifierContext@@YAPEAXPEAX@Z
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

NDIS_STATUS NdisRegisterPoll(
        NDIS_HANDLE NdisHandle,
        void *Context,
        const NDIS_POLL_CHARACTERISTICS *Characteristics,
        NDIS_POLL_HANDLE *PollHandle)
{
  KIRQL CurrentIrql; // al
  void *VerifierContext; // rbp
  NdisPoll *PoolWithTag; // rax
  struct KLOADER_MODULE_REFERENCE__ **v11; // rax
  void (**v12)(void); // rbp
  int v13; // eax
  NDIS_STATUS v14; // ebx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    ndisBugCheckEx(0x2EuLL, 1uLL, CurrentIrql, 0LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_6e9ab13774253042015e4c400df4b426_Traceguids,
      NdisHandle);
  }
  *PollHandle = 0LL;
  if ( Characteristics->Header.Type != 0x80
    || Characteristics->Header.Revision != 1
    || Characteristics->Header.Size < 0x18u
    || !Characteristics->SetPollNotificationHandler
    || !Characteristics->PollHandler )
  {
    ndisBugCheckEx(0x34uLL, 1uLL, 3uLL, (ULONG_PTR)Characteristics);
  }
  if ( *(_BYTE *)NdisHandle != 17 )
  {
    ndisBugCheckEx(0x34uLL, 1uLL, 1uLL, (ULONG_PTR)NdisHandle);
  }
  VerifierContext = ndisMiniportGetVerifierContext(NdisHandle);
  PoolWithTag = (NdisPoll *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x288uLL, 'xtCE');
  if ( PoolWithTag
    && (v11 = (struct KLOADER_MODULE_REFERENCE__ **)NdisPoll::NdisPoll(
                                                      PoolWithTag,
                                                      (char *)NdisHandle,
                                                      Context,
                                                      VerifierContext,
                                                      (void (*)(void *, struct _NDIS_POLL_NOTIFICATION *))Characteristics->SetPollNotificationHandler,
                                                      (void (*)(void *, struct _NDIS_POLL_DATA *))Characteristics->PollHandler),
        (v12 = (void (**)(void))v11) != 0LL) )
  {
    v13 = NdisPoll::Initialize(v11);
    if ( v13 )
    {
      v14 = NdisConvertNtStatusToNdisStatus(v13);
      NdisPoll::`scalar deleting destructor'(v12, 1);
      return v14;
    }
    else
    {
      *PollHandle = (NDIS_POLL_HANDLE)v12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xCu,
          (LPGUID)&WPP_6e9ab13774253042015e4c400df4b426_Traceguids,
          NdisHandle,
          v12);
      }
      return 0;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_6e9ab13774253042015e4c400df4b426_Traceguids);
    }
    return -1073741670;
  }
}
