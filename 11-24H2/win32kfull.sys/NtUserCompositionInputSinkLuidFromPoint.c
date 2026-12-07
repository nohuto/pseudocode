/*
 * XREFs of NtUserCompositionInputSinkLuidFromPoint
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

__int64 __fastcall NtUserCompositionInputSinkLuidFromPoint(
        __int64 a1,
        volatile void *a2,
        volatile void *a3,
        _QWORD *a4,
        _OWORD *Address)
{
  int v8; // ebx
  volatile void *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  ULONG64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rcx
  char v23; // al
  int v24; // ecx
  _QWORD Destination[7]; // [rsp+38h] [rbp-130h] BYREF
  _OWORD v26[4]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE Source[12]; // [rsp+C4h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-98h]
  _BYTE v30[72]; // [rsp+D8h] [rbp-90h] BYREF

  v8 = a1;
  v9 = Address;
  EnterDitCompositionInputSinkQueryCrit_(a1);
  EnterCrit(0LL, 0LL);
  memset_0(&v27, 0, 0x70uLL);
  if ( v8 != 6 && v8 )
  {
    v24 = 87;
    goto LABEL_21;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v11, v10, v12, v13) )
  {
    v24 = 5;
LABEL_21:
    v20 = 0;
    UserSetLastError(v24);
    goto LABEL_8;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, a2, 8uLL);
  *(_QWORD *)((char *)&v27 + 4) = Destination[0];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v14);
  ProbeForWrite(a3, 8uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  LODWORD(v27) = v27 | 1;
  if ( a4 )
  {
    ProbeForWrite(a4, 8uLL, 8u);
    LODWORD(v27) = v27 | 2;
    *a4 = 0LL;
  }
  if ( Address )
  {
    v17 = PsGetCurrentProcessWow64Process(v16);
    ProbeForWrite(Address, 0x40uLL, v17 != 0 ? 1 : 4);
    LODWORD(v27) = v27 | 4;
    memset_0(v26, 0, sizeof(v26));
    *Address = v26[0];
    Address[1] = v26[1];
    Address[2] = v26[2];
    Address[3] = v26[3];
  }
  HIDWORD(v27) = v8;
  v20 = RequestInputSinkInfoFromPoint(&v27);
  if ( v20 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, Source, 8uLL);
    v23 = v27;
    v19 = MmUserProbeAddress;
    if ( (v27 & 2) != 0 )
    {
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (_QWORD *)MmUserProbeAddress;
      }
      *a4 = v29;
      v23 = v27;
    }
    if ( (v23 & 4) != 0 )
    {
      if ( (unsigned __int64)Address >= MmUserProbeAddress )
      {
        v9 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v9, v30, 0x40uLL);
    }
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v19, v18);
  LeaveDitCompositionInputSinkQueryCrit_(v21);
  return v20;
}
