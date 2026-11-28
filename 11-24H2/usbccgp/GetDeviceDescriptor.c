/*
 * XREFs of GetDeviceDescriptor @ 0x1400277F0
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qdd @ 0x140002670 (WPP_RECORDER_SF_qdd.c)
 *     USBD_UrbAllocate @ 0x14000ACE0 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AF04 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000B000 (SubmitUrb.c)
 *     RecordStartFailData @ 0x14000FDFC (RecordStartFailData.c)
 */

__int64 __fastcall GetDeviceDescriptor(__int64 a1)
{
  void *v1; // rsi
  USBD_HANDLE v3; // rcx
  NTSTATUS v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edi
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-20h]
  void *Src; // [rsp+28h] [rbp-18h]
  NTSTATUS Srca; // [rsp+28h] [rbp-18h]
  size_t Size; // [rsp+30h] [rbp-10h]
  unsigned int Sizea; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+20h] BYREF

  v1 = (void *)(a1 + 96);
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = *(USBD_HANDLE *)(a1 + 1352);
  Urb = 0LL;
  v4 = USBD_UrbAllocate(v3, &Urb);
  v7 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Srca = v4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x20u,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        Srca);
    }
  }
  else
  {
    Urb->UrbHeader.Function = 11;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = 18;
    Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = v1;
    Urb->UrbControlTransfer.SetupPacket[3] = 1;
    Urb->UrbControlTransfer.SetupPacket[2] = 0;
    Urb->UrbControlDescriptorRequest.LanguageId = 0;
    Urb->UrbControlTransfer.UrbLink = 0LL;
    v8 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v5, v6, v10, 1);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v8;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x22u,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          Src);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v7, Urb->UrbHeader.Status, -1610612734, 1195656262, 0LL, Size);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = 18;
      Sizea = Urb->UrbControlTransfer.TransferBufferLength;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0x21u,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v1,
        Sizea,
        v15);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), Urb);
  }
  return v7;
}
