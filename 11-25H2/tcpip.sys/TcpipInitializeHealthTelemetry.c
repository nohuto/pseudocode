/*
 * XREFs of TcpipInitializeHealthTelemetry
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipInitializeHealthTelemetry(__int64 a1)
{
  PVOID v1; // rsi
  __int64 result; // rax
  int v4; // ebx
  __int64 v5; // [rsp+20h] [rbp-38h]
  __int64 v6[3]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v1 = TcpipDeviceObject;
  KeInitializeSpinLock(&TcpipHealthTelemetrySpinLock);
  v6[0] = 0LL;
  P = 0LL;
  v7 = 0;
  TcpipHealthTelemetry = 0LL;
  TcpipHealthTelemetry = 1;
  unk_140233868 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  unk_140233870 = 0LL;
  unk_140233880 = 0LL;
  result = NetioOpenKey(
             (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             (__int64)v6);
  if ( (int)result >= 0 )
  {
    LODWORD(v5) = 1214476372;
    if ( (int)NetioQueryValueKey(v6[0], (__int64)L"Health", 3LL, 64LL, v5, (__int64)&P, (__int64)&v7) >= 0
      && v7 == 48
      && *(_DWORD *)P == 1 )
    {
      TcpipHealthTelemetry = *(_OWORD *)P;
      unk_140233870 = *((_OWORD *)P + 1);
      unk_140233880 = *((_OWORD *)P + 2);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    NetioCloseKey((__int64)v6);
    v4 = NetioTimerWorkItemInitialize(
           (__int64)&unk_14022D490,
           (__int64)TcpipHealthTelemetryTimerRoutine,
           0LL,
           1LL,
           a1,
           (__int64)v1);
    if ( v4 >= 0 )
    {
      NetioTimerWorkItemStart((__int64)&unk_14022D490, 3600000LL);
    }
    return (unsigned int)v4;
  }
  return result;
}
