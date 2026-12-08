/*
 * XREFs of xxxClientCallDefaultInputHandler
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDefaultInputHandler(struct tagMSG *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+64h] [rbp-14h]
  int v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h]

  Source = 0LL;
  v13 = 0;
  v7 = 0;
  v12 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler(a1);
  hwnd = a1->hwnd;
  message = a1->message;
  wParam = a1->wParam;
  lParam = a1->lParam;
  time = a1->time;
  pt = a1->pt;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v2);
  EtwTraceBeginCallback(116LL);
  v3 = KeUserModeCallback(116LL, (__int64)&hwnd, 48LL, (__int64)&Source, (__int64)&v13);
  EtwTraceEndCallback(116LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  if ( v3 < 0 || v13 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v16 = Destination;
  return result;
}
