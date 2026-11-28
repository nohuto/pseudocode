/*
 * XREFs of GetUniqueIdFromCSInterface @ 0x14001394C
 * Callers:
 *     GetMediaSerialNumber @ 0x140013864 (GetMediaSerialNumber.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1400094E0 (WPP_RECORDER_SF__HEX_.c)
 *     USBD_UrbAllocate @ 0x14000ACE0 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AF04 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000B000 (SubmitUrb.c)
 *     memmove @ 0x1400150C0 (memmove.c)
 */

__int64 __fastcall GetUniqueIdFromCSInterface(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v6; // esi
  void *Pool2; // r15
  USBD_HANDLE v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int TransferBufferLength; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-20h]
  __int64 v18; // [rsp+28h] [rbp-18h]
  _QWORD v19[2]; // [rsp+30h] [rbp-10h] BYREF
  PURB Urb; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  Pool2 = (void *)ExAllocatePool2(64LL, 256LL, 1130525525LL);
  if ( Pool2 )
  {
    v8 = *(USBD_HANDLE *)(a1 + 1352);
    Urb = 0LL;
    v9 = USBD_UrbAllocate(v8, &Urb);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0xCu,
          (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
          v9);
    }
    else
    {
      Urb->UrbHeader.Length = 136;
      Urb->UrbHeader.Function = 27;
      Urb->UrbPipeRequest.Reserved = 1;
      Urb->UrbControlTransfer.TransferBufferLength = 256;
      Urb->UrbSelectInterface.Interface.InterfaceHandle = Pool2;
      Urb->UrbControlTransfer.SetupPacket[1] = 0x80;
      Urb->UrbControlFeatureRequest.FeatureSelector = 0;
      Urb->UrbControlDescriptorRequest.LanguageId = *(_WORD *)(a1 + 596) | (*(_WORD *)(a1 + 600) << 8);
      v9 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v10, v11, v17, 1);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v18) = v9;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1376),
            2u,
            8u,
            0xBu,
            (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
            v18);
        }
      }
      else
      {
        TransferBufferLength = Urb->UrbControlTransfer.TransferBufferLength;
        if ( TransferBufferLength > 0x100 )
          TransferBufferLength = 256;
        if ( TransferBufferLength > a3 )
          TransferBufferLength = a3;
        v6 = TransferBufferLength;
        memmove(a2 + 4, Pool2, TransferBufferLength);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = *(_QWORD *)(a1 + 1376);
          v19[0] = a2 + 4;
          v19[1] = (unsigned __int16)v6;
          WPP_RECORDER_SF__HEX_(v15, v13, v14, 0xAu, (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids, v19);
        }
      }
      USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), Urb);
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
  }
  else
  {
    v9 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xDu,
        (__int64)&WPP_e6d2562f3eed34437ee263ed282fdffa_Traceguids,
        -1073741670);
  }
  *a2 = v6;
  result = (unsigned int)v9;
  a2[1] = v9;
  return result;
}
