/*
 * XREFs of NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     __security_check_cookie
 *     EnterDitCompositionInputSinkQueryCrit_
 *     LeaveDitCompositionInputSinkQueryCrit_
 *     memset_0
 *     RequestInputSinkInfoFromPoint
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserCompositionInputSinkViewInstanceIdFromPoint(volatile void *Source, __int64 a2)
{
  volatile void *v2; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD Destination[4]; // [rsp+30h] [rbp-A8h] BYREF
  _OWORD v12[6]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE Sourcea[8]; // [rsp+B8h] [rbp-20h] BYREF

  v2 = (volatile void *)a2;
  EnterDitCompositionInputSinkQueryCrit_((__int64)Source, a2);
  EnterCrit(0LL, 0LL);
  memset_0(v12, 0, 0x70uLL);
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v4 = 0;
    UserSetLastError(5);
  }
  else
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    *(_QWORD *)((char *)v12 + 4) = Destination[0];
    LODWORD(v12[0]) = 8;
    HIDWORD(v12[0]) = 0;
    v4 = RequestInputSinkInfoFromPoint(v12, v7);
    if ( v4 )
    {
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v2, Sourcea, 4uLL);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  LeaveDitCompositionInputSinkQueryCrit_(v9, v8);
  return v4;
}
