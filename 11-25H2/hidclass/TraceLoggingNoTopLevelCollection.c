/*
 * XREFs of TraceLoggingNoTopLevelCollection @ 0x1800255C0
 * Callers:
 *     HidpPdoRecreateCollectionPdo @ 0x18003BAA0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingNoTopLevelCollection()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  __int16 v4; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  __int16 *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v8 = 0;
    v3 = v1;
    v6 = &v3;
    v7 = 2;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v11 = 0;
    v4 = v2;
    v10 = 2;
    v9 = &v4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002D00C, 0LL, 0LL, 4u, &v5);
  }
}
