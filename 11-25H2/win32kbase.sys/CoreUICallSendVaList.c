/*
 * XREFs of CoreUICallSendVaList
 * Callers:
 *     CoreUICallSend
 * Callees:
 *     ?MarshalSend@SendProcessor@Calling@CoreMessaging@@QEAAJPEAXIPEAD@Z
 *     ?NotifyInvalidHelper@SendProcessor@Calling@CoreMessaging@@AEAAJPEAUIMessageCallSendHost@@PEAUMsgCallState@@@Z
 *     ?PrepareMessageWorker@SendProcessor@Calling@CoreMessaging@@AEAAJPEAUIMessageCallSendHost@@GGPEBEPEADHIII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall CoreUICallSendVaList(
        struct IMessageCallSendHost *a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        unsigned __int8 *a6,
        char *a7)
{
  void *v9; // r9
  unsigned int v12; // edi
  int v13; // ebx
  void *v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[120]; // [rsp+60h] [rbp-A0h] BYREF
  int v17; // [rsp+D8h] [rbp-28h] BYREF
  int v18; // [rsp+E0h] [rbp-20h]
  int v19; // [rsp+E4h] [rbp-1Ch]
  struct IMessageCallSendHost *v20; // [rsp+E8h] [rbp-18h]
  unsigned int v21; // [rsp+F0h] [rbp-10h]

  v9 = 0LL;
  v18 = 26;
  v19 = 2;
  v15 = 0LL;
  if ( a1 && a6 )
  {
    v12 = 0;
    v13 = CoreMessaging::Calling::SendProcessor::PrepareMessageWorker(
            (CoreMessaging::Calling::SendProcessor *)v16,
            a1,
            a4,
            a5,
            a6,
            a7,
            0,
            0);
    if ( v13 >= 0 )
    {
      if ( v21 >> (v19 + v18) )
      {
        v17 = 4;
        v13 = CoreMessaging::Calling::SendProcessor::NotifyInvalidHelper(
                (CoreMessaging::Calling::SendProcessor *)(unsigned int)(v19 + v18),
                v20,
                (struct MsgCallState *)&v17);
      }
      else
      {
        v12 = v21;
        v21 >>= v19;
        v13 = 0;
      }
    }
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(struct IMessageCallSendHost *, __int64, _QWORD, _QWORD, void **))(*(_QWORD *)a1 + 24LL))(
              a1,
              a2,
              a3,
              v12,
              &v15);
      if ( v13 >= 0 )
      {
        v13 = CoreMessaging::Calling::SendProcessor::MarshalSend(
                (CoreMessaging::Calling::SendProcessor *)v16,
                (char *)v15,
                v12,
                a7);
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(struct IMessageCallSendHost *, __int64, _QWORD, void *, unsigned int))(*(_QWORD *)a1 + 32LL))(
                  a1,
                  a2,
                  a3,
                  v15,
                  v12);
          if ( v13 >= 0 )
          {
            return 0;
          }
        }
      }
    }
    v9 = v15;
  }
  else
  {
    v13 = -2147024809;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(struct IMessageCallSendHost *, __int64, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, a2, a3);
  }
  return (unsigned int)v13;
}
