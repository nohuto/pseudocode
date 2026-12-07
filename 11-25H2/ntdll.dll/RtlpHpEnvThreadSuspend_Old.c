/*
 * XREFs of RtlpHpEnvThreadSuspend_Old
 * Callers:
 *     RtlpHpEnvThreadSuspend
 * Callees:
 *     __security_check_cookie
 *     NpClose
 *     NpGetContextThread
 *     NpOpenThread
 *     NpQueryInformationThread
 *     NpResumeThread
 *     NpSuspendThread
 *     RtlpHpEnvReadThreadHeapContext
 */

__int64 __fastcall RtlpHpEnvThreadSuspend_Old(unsigned int a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int ContextThread; // ebx
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+74h] [rbp-8Ch]
  __int128 v16; // [rsp+78h] [rbp-88h]
  _BYTE v17[1232]; // [rsp+90h] [rbp-70h] BYREF

  v9 = 0LL;
  v15 = 0;
  v12[0] = 0LL;
  v13[1] = 0LL;
  v14 = 0;
  v13[2] = 0LL;
  v13[0] = 48LL;
  v12[1] = a1;
  v16 = 0LL;
  ContextThread = NpOpenThread((__int64)&v9, 2074LL, (__int64)v13, (__int64)v12);
  if ( ContextThread >= 0 )
  {
    ContextThread = NpSuspendThread(v9, 0LL);
    if ( ContextThread >= 0 )
    {
      ContextThread = NpGetContextThread(v9, (__int64)v17);
      if ( ContextThread >= 0 )
      {
        v11 = 0LL;
        ContextThread = RtlpHpEnvReadThreadHeapContext(v9, (__int64)&v11);
        if ( ContextThread >= 0 )
        {
          if ( v11 != a2 )
          {
            v10 = 0;
            NpQueryInformationThread(v9, 33LL, (__int64)&v10, 4LL, 0LL);
            ContextThread = 0;
            *a3 = v9;
            *a4 = BYTE2(v10);
            return (unsigned int)ContextThread;
          }
          ContextThread = -2147483631;
        }
      }
      NpResumeThread(v9, 0LL);
    }
  }
  if ( v9 )
  {
    NpClose();
  }
  return (unsigned int)ContextThread;
}
