/*
 * XREFs of IopLiveDumpTraceDumpFileWriteEnd
 * Callers:
 *     IoCaptureLiveDump
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceDumpFileWriteEnd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+28h] [rbp-31h] BYREF
  __int64 v11; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v12[13]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+6Fh] BYREF
  int v14; // [rsp+D8h] [rbp+7Fh] BYREF

  v14 = a4;
  v13 = a2;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v6 = *(_QWORD **)(v5 + 560);
    if ( v14 < 0 )
    {
      v9 = 0LL;
      v8 = 0LL;
      v10 = 0LL;
      v7 = 0LL;
    }
    else
    {
      v9 = v6[500];
      v10 = v6[1028];
      v7 = v6[1029] << 12;
      v8 = v9 - v7 - v10;
    }
    v11 = v7;
    v12[1] = &v14;
    v12[0] = v8;
    v12[3] = &v9;
    v12[2] = 4LL;
    v12[5] = &v10;
    v12[4] = 8LL;
    v12[7] = &v11;
    v12[9] = v12;
    v12[11] = &v13;
    v12[6] = 8LL;
    v12[8] = 8LL;
    v12[10] = 8LL;
    v12[12] = 8LL;
    return IopLiveDumpTrace();
  }
  return result;
}
