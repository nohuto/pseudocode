/*
 * XREFs of xxxClientCallDelegateThread
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDelegateThread(__int64 a1, struct tagMSG *a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+40h] [rbp-48h] BYREF
  UINT message; // [rsp+58h] [rbp-30h]
  int v7; // [rsp+5Ch] [rbp-2Ch]
  WPARAM wParam; // [rsp+60h] [rbp-28h]
  LPARAM lParam; // [rsp+68h] [rbp-20h]
  DWORD time; // [rsp+70h] [rbp-18h]
  POINT pt; // [rsp+74h] [rbp-14h]
  int v12; // [rsp+7Ch] [rbp-Ch]
  int v13; // [rsp+90h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+98h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h]

  Source = 0LL;
  v13 = 0;
  v7 = 0;
  v12 = 0;
  v5[0] = a1;
  v5[1] = a3;
  v5[2] = a2->hwnd;
  message = a2->message;
  wParam = a2->wParam;
  lParam = a2->lParam;
  time = a2->time;
  pt = a2->pt;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, (__int64)a2);
  EtwTraceBeginCallback(50LL);
  v3 = KeUserModeCallback(50LL, (__int64)v5, 64LL, (__int64)&Source, (__int64)&v13);
  EtwTraceEndCallback(50LL);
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
