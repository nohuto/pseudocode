/*
 * XREFs of TraceLoggingRevisionMismatch @ 0x18001E490
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingRevisionMismatch()
{
  unsigned __int16 *v0; // r9
  int v1; // r10d
  int v2; // [rsp+30h] [rbp-29h] BYREF
  int v3; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-19h] BYREF
  int *v5; // [rsp+60h] [rbp+7h]
  __int64 v6; // [rsp+68h] [rbp+Fh]
  int *v7; // [rsp+70h] [rbp+17h]
  __int64 v8; // [rsp+78h] [rbp+1Fh]
  _DWORD *v9; // [rsp+80h] [rbp+27h]
  __int64 v10; // [rsp+88h] [rbp+2Fh]
  __int64 v11; // [rsp+90h] [rbp+37h]
  _DWORD v12[2]; // [rsp+98h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
    {
      v12[1] = 0;
      v5 = &v2;
      v2 = 1;
      v7 = &v3;
      v6 = 4LL;
      v9 = v12;
      v11 = *((_QWORD *)v0 + 1);
      v12[0] = *v0;
      v3 = v1;
      v8 = 4LL;
      v10 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002C711, 0LL, 0LL, 6u, &v4);
    }
  }
}
