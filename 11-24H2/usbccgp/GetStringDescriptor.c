/*
 * XREFs of GetStringDescriptor @ 0x14000AAA8
 * Callers:
 *     PdoGetStringDescriptor @ 0x14002B1F0 (PdoGetStringDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x14000ACE0 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AF04 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000B000 (SubmitUrb.c)
 */

__int64 __fastcall GetStringDescriptor(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int16 a3,
        _DWORD *a4,
        unsigned int a5)
{
  int v6; // r15d
  int v9; // ebx
  int v10; // r8d
  int v11; // r9d
  USBD_HANDLE *v12; // rcx
  unsigned __int16 v13; // r9
  unsigned int v15; // r8d
  unsigned __int8 v16; // dl
  unsigned __int16 v17; // r9
  int v18; // [rsp+28h] [rbp-18h]
  int v19; // [rsp+28h] [rbp-18h]
  PURB Urb; // [rsp+30h] [rbp-10h] BYREF

  v6 = a2;
  Urb = 0LL;
  if ( !a2 || !a4 || a5 < 4 )
  {
    v9 = -1073741811;
    v12 = (USBD_HANDLE *)(a1 + 1352);
    goto LABEL_13;
  }
  *a4 = 768;
  v9 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1352), &Urb);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 13;
      v18 = v9;
      v16 = 2;
      v15 = 8;
      goto LABEL_21;
    }
  }
  else
  {
    Urb->UrbHeader.Function = 11;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = a5;
    Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = a4;
    Urb->UrbControlTransfer.SetupPacket[3] = 3;
    Urb->UrbControlTransfer.SetupPacket[2] = v6;
    Urb->UrbControlDescriptorRequest.LanguageId = a3;
    Urb->UrbControlTransfer.UrbLink = 0LL;
    v9 = SubmitUrb(a1, (_DWORD)Urb, v10, v11);
    v12 = (USBD_HANDLE *)(a1 + 1352);
    if ( v9 < 0 )
      goto LABEL_13;
    if ( *(_BYTE *)a4 >= 4u )
    {
      if ( *((_WORD *)a4 + 1) )
      {
        if ( (*(_BYTE *)a4 & 1) == 0 )
        {
          if ( *((_BYTE *)a4 + 1) == 3 )
            goto LABEL_13;
          v9 = -1073741668;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_17;
          v13 = 17;
          goto LABEL_20;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 16;
          goto LABEL_26;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 15;
LABEL_26:
        v19 = v6;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          4u,
          2u,
          v17,
          (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
          v19);
      }
      v9 = -1073741668;
      goto LABEL_17;
    }
    v9 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 14;
LABEL_20:
      v18 = v6;
      v15 = 2;
      v16 = 4;
LABEL_21:
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v16,
        v15,
        v13,
        (__int64)&WPP_7b4ac3bc61f638a8509356478b13f4aa_Traceguids,
        v18);
    }
  }
LABEL_17:
  v12 = (USBD_HANDLE *)(a1 + 1352);
LABEL_13:
  if ( Urb )
    USBD_UrbFree(*v12, Urb);
  return (unsigned int)v9;
}
