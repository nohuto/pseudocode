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
  __int64 v10; // rcx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  ULONG64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v21; // al
  int v22; // ecx
  _QWORD Destination[7]; // [rsp+38h] [rbp-130h] BYREF
  _OWORD v24[4]; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v25; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE Source[12]; // [rsp+C4h] [rbp-A4h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-98h]
  _BYTE v28[72]; // [rsp+D8h] [rbp-90h] BYREF

  v8 = a1;
  v9 = Address;
  EnterDitCompositionInputSinkQueryCrit_(a1, (__int64)a2);
  EnterCrit(0LL, 0LL);
  memset_0(&v25, 0, 0x70uLL);
  if ( v8 != 6 && v8 )
  {
    v22 = 87;
    goto LABEL_21;
  }
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v22 = 5;
LABEL_21:
    v17 = 0;
    UserSetLastError(v22);
    goto LABEL_8;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, a2, 8uLL);
  *(_QWORD *)((char *)&v25 + 4) = Destination[0];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v10);
  ProbeForWrite(a3, 8uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  LODWORD(v25) = v25 | 1;
  if ( a4 )
  {
    ProbeForWrite(a4, 8uLL, 8u);
    LODWORD(v25) = v25 | 2;
    *a4 = 0LL;
  }
  if ( Address )
  {
    v14 = PsGetCurrentProcessWow64Process(v13);
    ProbeForWrite(Address, 0x40uLL, v14 != 0 ? 1 : 4);
    LODWORD(v25) = v25 | 4;
    memset_0(v24, 0, sizeof(v24));
    *Address = v24[0];
    Address[1] = v24[1];
    Address[2] = v24[2];
    Address[3] = v24[3];
  }
  HIDWORD(v25) = v8;
  v17 = RequestInputSinkInfoFromPoint(&v25, v12);
  if ( v17 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a3, Source, 8uLL);
    v21 = v25;
    v16 = MmUserProbeAddress;
    if ( (v25 & 2) != 0 )
    {
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (_QWORD *)MmUserProbeAddress;
      }
      *a4 = v27;
      v21 = v25;
    }
    if ( (v21 & 4) != 0 )
    {
      if ( (unsigned __int64)Address >= MmUserProbeAddress )
      {
        v9 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v9, v28, 0x40uLL);
    }
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v16, v15);
  LeaveDitCompositionInputSinkQueryCrit_(v19, v18);
  return v17;
}
