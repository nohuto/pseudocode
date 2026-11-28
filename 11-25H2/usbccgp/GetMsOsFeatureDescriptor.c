/*
 * XREFs of GetMsOsFeatureDescriptor @ 0x1400252D0
 * Callers:
 *     GetMsExtendedConfigDescriptor @ 0x140025E14 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140026180 (GetMsOs20DescriptorSet.c)
 *     InstallExtPropDesc @ 0x14002DAE4 (InstallExtPropDesc.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x14000ABE4 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AE08 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000AF04 (SubmitUrb.c)
 *     memset @ 0x1400152C0 (memset.c)
 */

__int64 __fastcall GetMsOsFeatureDescriptor(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v8; // rbx
  NTSTATUS v12; // edi
  unsigned int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  struct _URB *v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-10h]
  NTSTATUS v20; // [rsp+28h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+30h] BYREF

  Urb = 0LL;
  v8 = a7;
  if ( a7 )
    *a7 = 0;
  v12 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1352), &Urb);
  if ( v12 >= 0 )
  {
    memset(Urb, 0, 0x88uLL);
    v14 = a6;
    Urb->UrbHeader.Function = 42;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = v14;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = a5;
    Urb->UrbControlTransfer.SetupPacket[0] ^= (a2 ^ Urb->UrbControlTransfer.SetupPacket[0]) & 0x1F;
    Urb->UrbControlTransfer.SetupPacket[2] = a3;
    Urb->UrbControlDescriptorRequest.LanguageId = a4;
    v17 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v15, v16, v19, 1);
    v18 = Urb;
    v12 = v17;
    if ( v17 >= 0 && v8 )
      *v8 = Urb->UrbControlTransfer.TransferBufferLength;
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), v18);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = v12;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x13u,
      (__int64)&WPP_b07cefba63253f7dd7537266e06643da_Traceguids,
      v20);
  }
  return (unsigned int)v12;
}
