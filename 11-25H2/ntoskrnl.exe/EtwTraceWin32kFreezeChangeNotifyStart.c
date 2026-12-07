/*
 * XREFs of EtwTraceWin32kFreezeChangeNotifyStart
 * Callers:
 *     PspPostFreezeOperationWorker
 *     PspWin32kProcessFreezeNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void EtwTraceWin32kFreezeChangeNotifyStart()
{
  ULONG v0; // edx
  __int16 v1; // r8
  int v2; // r9d
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  int v4; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  ULONG v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int16 *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140E09218 > 5 && tlgKeywordOn((__int64)&dword_140E09218, 4LL) )
  {
    v8 = 0;
    v11 = 0;
    v6 = &v4;
    v9 = &v3;
    v4 = v2;
    v7 = v0;
    v3 = v1;
    v10 = 2;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09218, (unsigned __int8 *)&unk_1400545B8, 0LL, 0LL, v0, &v5);
  }
}
