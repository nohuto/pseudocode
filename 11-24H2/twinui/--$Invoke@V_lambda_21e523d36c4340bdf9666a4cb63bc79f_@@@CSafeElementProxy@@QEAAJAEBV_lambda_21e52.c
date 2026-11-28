/*
 * XREFs of ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x180301460
 * Callers:
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x180303DA0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@PEAX@Z @ 0x180301880 (--$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ @ 0x180302120 (--1-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rax
  int v8; // ebx
  HANDLE Event; // rax
  void *v10; // rdi
  _DWORD v12[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-50h]
  int v15; // [rsp+34h] [rbp-4Ch]
  void ***v16; // [rsp+38h] [rbp-48h]
  void **v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+48h] [rbp-38h]
  __int128 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+68h] [rbp-18h]
  __int64 v21; // [rsp+70h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v21 = 0LL;
      v6 = a2[1];
      v17 = &CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vftable';
      v18 = v5;
      v20 = a1;
      v19 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v7 = *(_QWORD *)(a1 + 24);
      v15 = 0;
      v14 = 0;
      v13 = v7;
      v16 = &v17;
      v12[0] = 32;
      v12[1] = 33792;
      v8 = DUserSendEvent(v12, 0LL);
      CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::~InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(&v17);
      return v8 != 262145 ? 0x80004005 : 0;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v10 = Event;
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v10, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
