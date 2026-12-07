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

__int64 __fastcall NtUserCompositionInputSinkViewInstanceIdFromPoint(volatile void *Source, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD Destination[4]; // [rsp+30h] [rbp-A8h] BYREF
  _OWORD v14[6]; // [rsp+50h] [rbp-88h] BYREF
  _BYTE Sourcea[8]; // [rsp+B8h] [rbp-20h] BYREF

  EnterDitCompositionInputSinkQueryCrit_((__int64)Source);
  EnterCrit(0LL, 0LL);
  memset_0(v14, 0, 0x70uLL);
  if ( (unsigned int)IsCurrentProcessDwm(v5, v4, v6, v7) )
  {
    v8 = 0;
    UserSetLastError(5);
  }
  else
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    *(_QWORD *)((char *)v14 + 4) = Destination[0];
    LODWORD(v14[0]) = 8;
    HIDWORD(v14[0]) = 0;
    v8 = RequestInputSinkInfoFromPoint(v14);
    if ( v8 )
    {
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a2, Sourcea, 4uLL);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  LeaveDitCompositionInputSinkQueryCrit_(v11);
  return v8;
}
