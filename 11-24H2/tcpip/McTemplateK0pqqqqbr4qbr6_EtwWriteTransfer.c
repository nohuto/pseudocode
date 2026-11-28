/*
 * XREFs of McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x140122C90
 * Callers:
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     RawCreateMessageIndication @ 0x14007E020 (RawCreateMessageIndication.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  va_list v9; // [rsp+60h] [rbp-51h]
  __int64 v10; // [rsp+68h] [rbp-49h]
  va_list v11; // [rsp+70h] [rbp-41h]
  __int64 v12; // [rsp+78h] [rbp-39h]
  va_list v13; // [rsp+80h] [rbp-31h]
  __int64 v14; // [rsp+88h] [rbp-29h]
  __int64 v15; // [rsp+90h] [rbp-21h]
  int v16; // [rsp+98h] [rbp-19h]
  int v17; // [rsp+9Ch] [rbp-15h]
  va_list v18; // [rsp+A0h] [rbp-11h]
  __int64 v19; // [rsp+A8h] [rbp-9h]
  __int64 v20; // [rsp+B0h] [rbp-1h]
  int v21; // [rsp+B8h] [rbp+7h]
  int v22; // [rsp+BCh] [rbp+Bh]
  __int64 v23; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v25; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v27; // [rsp+108h] [rbp+57h] BYREF
  va_list va2; // [rsp+108h] [rbp+57h]
  __int64 v29; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+5Fh]
  __int64 v31; // [rsp+118h] [rbp+67h] BYREF
  va_list va4; // [rsp+118h] [rbp+67h]
  __int64 v33; // [rsp+120h] [rbp+6Fh]
  __int64 v34; // [rsp+128h] [rbp+77h] BYREF
  va_list va5; // [rsp+128h] [rbp+77h]
  __int64 v36; // [rsp+130h] [rbp+7Fh]
  va_list va6; // [rsp+138h] [rbp+87h] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v31 = va_arg(va5, _QWORD);
  v33 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v34 = va_arg(va6, _QWORD);
  v36 = va_arg(va6, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  va_copy(v11, va3);
  va_copy(v13, va4);
  v15 = v33;
  v16 = v31;
  va_copy(v18, va5);
  v20 = v36;
  v21 = v34;
  v12 = 4LL;
  v14 = 4LL;
  v17 = 0;
  v19 = 4LL;
  v22 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v4);
}
