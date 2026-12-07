/*
 * XREFs of PiAuditDeviceStart
 * Callers:
 *     PipProcessStartPhase3
 * Callees:
 *     _PnpGetObjectProperty
 *     PiAuditDeviceOperation
 */

__int64 __fastcall PiAuditDeviceStart(unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rdx
  __int64 result; // rax
  char v4; // [rsp+70h] [rbp+8h] BYREF
  int v5; // [rsp+78h] [rbp+10h] BYREF
  int v6; // [rsp+80h] [rbp+18h] BYREF

  v1 = a1[1];
  v5 = 0;
  v4 = 0;
  v6 = 1;
  result = PnpGetObjectProperty(
             *(_QWORD **)&PiPnpRtlCtx,
             v1,
             1u,
             0LL,
             0LL,
             (__int64)&DEVPKEY_Device_InLocalMachineContainer,
             &v5,
             &v4,
             1u,
             (__int64)&v6,
             0);
  if ( (int)result >= 0 && v5 == 17 && v6 == 1 && v4 != -1 )
  {
    return PiAuditDeviceOperation(a1, 0, 1);
  }
  return result;
}
