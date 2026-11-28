/*
 * XREFs of ParentCloseConfiguration @ 0x140012668
 * Callers:
 *     HandleFdoStop @ 0x140013434 (HandleFdoStop.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x14000ACE0 (USBD_UrbAllocate.c)
 *     USBD_UrbFree @ 0x14000AF04 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x14000B000 (SubmitUrb.c)
 */

void __fastcall ParentCloseConfiguration(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  NTSTATUS v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-18h]
  NTSTATUS v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+28h] [rbp-10h]
  PURB Urb; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1352);
  Urb = 0LL;
  v3 = USBD_UrbAllocate(v2, &Urb);
  if ( v3 >= 0 )
  {
    Urb->UrbHeader.Length = 88;
    Urb->UrbHeader.Function = 0;
    Urb->UrbSelectInterface.ConfigurationHandle = 0LL;
    v6 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v4, v5, v7, 1);
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = v6;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0x12u,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v9);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), Urb);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = v3;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x11u,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      v8);
  }
}
