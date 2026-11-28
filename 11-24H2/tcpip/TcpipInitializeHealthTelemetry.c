/*
 * XREFs of TcpipInitializeHealthTelemetry @ 0x140142B38
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipInitializeHealthTelemetry(__int64 a1)
{
  PVOID v1; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // ebx
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h]

  v1 = TcpipDeviceObject;
  v3 = MEMORY[0xFFFFF78000000014];
  KeInitializeSpinLock(&TcpipHealthTelemetrySpinLock);
  v6[0] = 0LL;
  P = 0LL;
  v7 = 0;
  TcpipHealthTelemetry = 0LL;
  LODWORD(TcpipHealthTelemetry) = 1;
  *((_QWORD *)&TcpipHealthTelemetry + 1) = v3;
  xmmword_140233990 = 0LL;
  xmmword_1402339A0 = 0LL;
  result = NetioOpenKey(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             v6);
  if ( (int)result >= 0 )
  {
    if ( (int)NetioQueryValueKey(v6[0], L"Health", 3LL) >= 0 && v7 == 48 && *(_DWORD *)P == 1 )
    {
      TcpipHealthTelemetry = *(_OWORD *)P;
      xmmword_140233990 = *((_OWORD *)P + 1);
      xmmword_1402339A0 = *((_OWORD *)P + 2);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    NetioCloseKey(v6);
    v5 = NetioTimerWorkItemInitialize(&unk_14022D4D0, TcpipHealthTelemetryTimerRoutine, 0LL, 1LL, a1, v1, &v7);
    if ( v5 >= 0 )
      NetioTimerWorkItemStart(&unk_14022D4D0, 3600000LL);
    return (unsigned int)v5;
  }
  return result;
}
