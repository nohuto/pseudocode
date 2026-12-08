/*
 * XREFs of CrmLogStateMonitorStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmStateMonitorStateSizeGet
 */

char __fastcall CrmLogStateMonitorStart(_RTL_SRWLOCK *a1, __int64 a2, unsigned int a3)
{
  unsigned int Ptr; // ebx
  char result; // al
  __int64 v7; // rcx
  unsigned __int16 v8; // r8
  _QWORD v9[2]; // [rsp+38h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+48h] [rbp-29h] BYREF
  UUID *v11; // [rsp+68h] [rbp-9h]
  __int64 v12; // [rsp+70h] [rbp-1h]
  _QWORD *v13; // [rsp+78h] [rbp+7h]
  __int64 v14; // [rsp+80h] [rbp+Fh]
  _DWORD *v15; // [rsp+88h] [rbp+17h]
  __int64 v16; // [rsp+90h] [rbp+1Fh]
  __int64 v17; // [rsp+98h] [rbp+27h]
  _DWORD v18[2]; // [rsp+A0h] [rbp+2Fh] BYREF
  char *v19; // [rsp+A8h] [rbp+37h]
  __int64 v20; // [rsp+B0h] [rbp+3Fh]

  Ptr = (unsigned int)a1->Ptr;
  result = CrmStateMonitorStateSizeGet((int)a1->Ptr);
  if ( (unsigned int)dword_1800E82E8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1800E82E8, 8LL);
    if ( result )
    {
      v12 = 16LL;
      v11 = &Uuid;
      v13 = v9;
      v15 = v18;
      v18[0] = v8;
      v19 = (char *)v9 + 4;
      v14 = 4LL;
      v16 = 2LL;
      v17 = a2;
      v18[1] = 0;
      v20 = 4LL;
      return tlgWriteTransfer_EventWriteTransfer(v7, byte_1800D2519, 0LL, 0LL, 7u, &v10, __PAIR64__(a3, Ptr));
    }
  }
  return result;
}
