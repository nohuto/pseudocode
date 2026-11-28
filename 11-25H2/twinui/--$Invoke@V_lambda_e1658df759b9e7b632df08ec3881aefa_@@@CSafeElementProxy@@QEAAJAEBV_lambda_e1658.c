/*
 * XREFs of ??$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@@Z @ 0x180300524
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803025F0 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@PEAX@Z @ 0x180300918 (--$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??1?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ @ 0x180300F88 (--1-$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke<_lambda_e1658df759b9e7b632df08ec3881aefa_>(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  int v7; // ebx
  HANDLE Event; // rax
  void *v9; // rdi
  void **v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  _DWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  void ***v19; // [rsp+60h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v14 = 0LL;
      v11 = &CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::`vftable';
      v12 = v5;
      v13 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v6 = *(_QWORD *)(a1 + 24);
      v18 = 0;
      v17 = 0;
      v16 = v6;
      v19 = &v11;
      v15[0] = 32;
      v15[1] = 33792;
      v7 = DUserSendEvent(v15, 0LL);
      CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::~InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>(&v11);
      return v7 != 262145 ? 0x80004005 : 0;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v9 = Event;
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync<_lambda_e1658df759b9e7b632df08ec3881aefa_>(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v9, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
