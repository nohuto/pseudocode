/*
 * XREFs of ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x180262EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x180262DF0 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnMessage(CLockScreenCallBroker *this, int a2, __int64 a3)
{
  __int64 v4; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == 689 && (a3 == 2 || a3 == 4) )
  {
    v4 = *((_QWORD *)this + 14) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 15) - *(_QWORD *)GUID_NULL.Data4;
    if ( v4 )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      CLockScreenCallBroker::EndCall(
        (CLockScreenCallBroker *)((char *)this - 32),
        (const struct _GUID *)this + 7,
        SystemTimeAsFileTime);
    }
  }
  return 0LL;
}
