/*
 * XREFs of xxxClientCallDefWindowProc
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDefWindowProc(struct tagMSG *a1)
{
  int v1; // ebx
  __int64 result; // rax
  HWND hwnd; // [rsp+38h] [rbp-40h] BYREF
  UINT message; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+44h] [rbp-34h]
  WPARAM wParam; // [rsp+48h] [rbp-30h]
  LPARAM lParam; // [rsp+50h] [rbp-28h]
  DWORD time; // [rsp+58h] [rbp-20h]
  POINT pt; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+64h] [rbp-14h]
  int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h]

  Source = 0LL;
  v11 = 0;
  v5 = 0;
  v10 = 0;
  hwnd = a1->hwnd;
  message = a1->message;
  wParam = a1->wParam;
  lParam = a1->lParam;
  time = a1->time;
  pt = a1->pt;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(128LL);
  v1 = KeUserModeCallback(128LL, (__int64)&hwnd, 48LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(128LL);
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
  if ( v1 < 0 || v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v14 = Destination;
  return result;
}
