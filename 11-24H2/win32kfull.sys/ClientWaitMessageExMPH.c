/*
 * XREFs of ClientWaitMessageExMPH
 * Callers:
 *     NtUserWaitMessage
 *     xxxWaitMessageEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientWaitMessageExMPH(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // esi
  BOOL v5; // edi
  char v6; // bl
  int v7; // ebx
  __int64 result; // rax
  _QWORD Destination[7]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF
  int v12; // [rsp+84h] [rbp+1Ch]
  volatile void *Source; // [rsp+88h] [rbp+20h] BYREF

  Source = 0LL;
  v10 = 0;
  v11 = a1;
  v12 = a2;
  v4 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) >> 2) & 3;
  v5 = 1;
  if ( v4 )
  {
    v6 = *((_BYTE *)PtiCurrent(v3, v2) + 1796);
    UserSessionSwitchLeaveCrit();
    v5 = v6 != 1;
  }
  EtwTraceBeginCallback(89LL);
  v7 = KeUserModeCallback(89LL, (__int64)&v11, 8LL, (__int64)&Source, (__int64)&v10);
  EtwTraceEndCallback(89LL);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      EnterSharedCrit(0LL, v5);
    }
    else
    {
      EnterCrit(0LL, v5);
    }
  }
  if ( v7 < 0 || v10 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
