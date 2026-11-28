/*
 * XREFs of TraceLoggingGetCollectionDescFailed @ 0x18001E794
 * Callers:
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     HidpInterruptWriteComplete @ 0x180003DE0 (HidpInterruptWriteComplete.c)
 *     HidpWriteReport @ 0x180005500 (HidpWriteReport.c)
 *     HidpIrpMajorRead @ 0x1800066B0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidpGetSetReport @ 0x180009CA0 (HidpGetSetReport.c)
 *     HidpProcessInterruptReport @ 0x180011750 (HidpProcessInterruptReport.c)
 *     HidpGetCollectionInformation @ 0x180012530 (HidpGetCollectionInformation.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingGetCollectionDescFailed()
{
  __int64 v0; // r9
  int v1; // r10d
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // [rsp+30h] [rbp-19h] BYREF
  __int16 v5; // [rsp+34h] [rbp-15h] BYREF
  int v6; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v8; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  __int16 *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v4 = v2;
    v8 = &v4;
    v9 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v5 = v3;
    v11 = 2LL;
    v10 = &v5;
    v6 = v1;
    v12 = &v6;
    v13 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, (unsigned __int8 *)&unk_18002CC71, 0LL, 0LL, 5u, &v7);
  }
}
