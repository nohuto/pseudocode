/*
 * XREFs of ClientWaitMessageExMPH
 * Callers:
 *     NtUserWaitMessage
 *     xxxWaitMessageEx
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientWaitMessageExMPH(__int64 a1, __int64 a2)
{
  int v2; // esi
  BOOL v3; // edi
  char v4; // bl
  int v5; // ebx
  __int64 result; // rax
  _QWORD Destination[7]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+80h] [rbp+18h] BYREF
  int v10; // [rsp+84h] [rbp+1Ch]
  volatile void *Source; // [rsp+88h] [rbp+20h] BYREF

  Source = 0LL;
  v8 = 0;
  v9 = a1;
  v10 = a2;
  v2 = GET_USERCRIT_DISPOSITION(a1, a2);
  v3 = 1;
  if ( v2 )
  {
    v4 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v3 = v4 != 1;
  }
  EtwTraceBeginCallback(89LL);
  v5 = KeUserModeCallback(89LL, (__int64)&v9, 8LL, (__int64)&Source, (__int64)&v8);
  EtwTraceEndCallback(89LL);
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      EnterSharedCrit(0LL, v3);
    }
    else
    {
      EnterCrit(0LL, v3);
    }
  }
  if ( v5 < 0 || v8 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
