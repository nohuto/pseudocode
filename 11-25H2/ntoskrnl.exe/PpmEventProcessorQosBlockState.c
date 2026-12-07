/*
 * XREFs of PpmEventProcessorQosBlockState
 * Callers:
 *     PoSetProcessorQosV1
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventProcessorQosBlockState(__int64 a1, int a2, int a3, int a4, char a5)
{
  _UNKNOWN **v5; // rax
  __int16 v7; // ax
  __int16 v9; // [rsp+48h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-21h] BYREF
  __int64 v11; // [rsp+68h] [rbp-11h]
  int v12; // [rsp+70h] [rbp-9h]
  int v13; // [rsp+74h] [rbp-5h]
  int *v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+80h] [rbp+7h]
  int v16; // [rsp+84h] [rbp+Bh]
  int *v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+90h] [rbp+17h]
  int v19; // [rsp+94h] [rbp+1Bh]
  int *v20; // [rsp+98h] [rbp+1Fh]
  int v21; // [rsp+A0h] [rbp+27h]
  int v22; // [rsp+A4h] [rbp+2Bh]
  char *v23; // [rsp+A8h] [rbp+2Fh]
  int v24; // [rsp+B0h] [rbp+37h]
  int v25; // [rsp+B4h] [rbp+3Bh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+57h] BYREF
  int v27; // [rsp+E0h] [rbp+67h] BYREF
  int v28; // [rsp+E8h] [rbp+6Fh] BYREF
  int v29; // [rsp+F0h] [rbp+77h] BYREF

  v5 = &retaddr;
  v29 = a4;
  v28 = a3;
  v27 = a2;
  if ( PpmEtwRegistered )
  {
    LOBYTE(v5) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_QOS_BLOCK_STATE);
    if ( (_BYTE)v5 )
    {
      v7 = *(unsigned __int8 *)(a1 + 208);
      UserData.Reserved = 0;
      v13 = 0;
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v9 = v7;
      UserData.Ptr = (ULONGLONG)&v9;
      v11 = a1 + 209;
      v14 = &v27;
      v17 = &v28;
      v20 = &v29;
      v23 = &a5;
      v15 = 4;
      v18 = 4;
      v21 = 4;
      v24 = 4;
      UserData.Size = 2;
      v12 = 1;
      LOBYTE(v5) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_PROCESSOR_QOS_BLOCK_STATE, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    }
  }
  return (char)v5;
}
