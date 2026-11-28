/*
 * XREFs of TryGetConfigDescriptor @ 0x140029050
 * Callers:
 *     GetConfigDescriptor @ 0x1400272B8 (GetConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x14000ABE4 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AE08 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000AF04 (SubmitUrb.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x14000B8CC (USBD_ValidateConfigurationDescriptorInternal.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x14000D680 (WPP_RECORDER_SF__HEX_.c)
 *     WPP_RECORDER_SF_Dd @ 0x14000FCEC (WPP_RECORDER_SF_Dd_ea_14000FCEC.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // si
  unsigned __int16 *v11; // r15
  unsigned int *v12; // rax
  USBD_HANDLE v13; // rcx
  int v14; // edi
  unsigned __int16 *Pool2; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r14d
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 v23; // cl
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int16 v30; // r9
  __int64 v31; // [rsp+20h] [rbp-30h]
  __int64 v32; // [rsp+20h] [rbp-30h]
  __int64 v33; // [rsp+28h] [rbp-28h]
  __int128 v34; // [rsp+40h] [rbp-10h] BYREF
  PURB Urb; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v36; // [rsp+98h] [rbp+48h]
  __int64 v37; // [rsp+A0h] [rbp+50h] BYREF

  v36 = a2;
  v6 = *(void **)(a1 + 48);
  Urb = 0LL;
  v37 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(USBD_HANDLE *)(a1 + 1352);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v14 = USBD_UrbAllocate(v13, &Urb);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 19;
    goto LABEL_29;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(64LL, 9LL, 1130525525LL);
  v11 = Pool2;
  if ( !Pool2 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 20;
    goto LABEL_37;
  }
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = Pool2;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v16, v17, v31, 1);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 21;
    goto LABEL_29;
  }
  v18 = v11[1];
  if ( v18 < 9 || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 22;
    goto LABEL_29;
  }
  v19 = ExAllocatePool2(64LL, v11[1], 1130525525LL);
  *(_QWORD *)(a1 + 48) = v19;
  if ( !v19 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 23;
LABEL_37:
    LODWORD(v33) = -1073741670;
    goto LABEL_30;
  }
  *a5 = v18;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v18;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v23 = v36;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v23;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v20, v21, v32, 1);
  if ( v14 >= 0 )
  {
    if ( Urb->UrbControlTransfer.TransferBufferLength >= v18 )
    {
      v24 = *(_DWORD *)(a1 + 1232);
      if ( (v24 & 4) != 0 )
      {
        v10 = 3;
      }
      else if ( (v24 & 8) != 0 )
      {
        v10 = 1;
      }
      v25 = USBD_ValidateConfigurationDescriptorInternal(*(unsigned __int16 **)(a1 + 48), v18, v10, &v37);
      *a4 = v25;
      v27 = (unsigned int)v25;
      if ( v25 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v33) = v25;
          WPP_RECORDER_SF_Dd(
            *(_QWORD *)(a1 + 1376),
            (unsigned int)v25,
            8u,
            0x1Au,
            (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
            v33,
            v37 - *(_DWORD *)(a1 + 48));
        }
        v14 = -1073741668;
        *a3 = 1;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = *(_QWORD *)(a1 + 48);
          v29 = *(_QWORD *)(a1 + 1376);
          v34 = v28;
          WORD4(v34) = *(_WORD *)(v28 + 2);
          WPP_RECORDER_SF__HEX_(v29, v27, v26, 0x1Bu, (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids, &v34);
        }
        *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
      }
      goto LABEL_10;
    }
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_10;
    v30 = 25;
LABEL_29:
    LODWORD(v33) = v14;
LABEL_30:
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      v30,
      (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
      v33);
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v33) = v14;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x18u,
      (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
      v33);
  }
  *a4 = Urb->UrbHeader.Status;
LABEL_10:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), Urb);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return (unsigned int)v14;
}
