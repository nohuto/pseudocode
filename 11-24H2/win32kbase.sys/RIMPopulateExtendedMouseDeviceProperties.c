/*
 * XREFs of RIMPopulateExtendedMouseDeviceProperties
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?ReadDevicePropertyFromRegistry@@YA_NPEBGPEAX1JPEAJ@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRegOpenDeviceInstanceKey
 *     RIMRegOpenLocalMachineKey
 */

char __fastcall RIMPopulateExtendedMouseDeviceProperties(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE v4; // rdi
  HANDLE v5; // rax
  void *v6; // rbx
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
  {
    v8 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 332);
  }
  v4 = RIMRegOpenDeviceInstanceKey((UNICODE_STRING *)a1, a2, a3);
  v5 = RIMRegOpenLocalMachineKey(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows");
  v6 = v5;
  if ( v4 || v5 )
  {
    v8 = 0;
    LOBYTE(v5) = ReadDevicePropertyFromRegistry(L"ForceVirtualDesktop", v4, v5, 0, &v8);
    if ( (_BYTE)v5 )
    {
      LODWORD(v5) = (v8 != 0) | *(_DWORD *)(a1 + 912) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 912) = (_DWORD)v5;
    }
    if ( v4 )
    {
      LOBYTE(v5) = ZwClose(v4);
    }
    if ( v6 )
    {
      LOBYTE(v5) = ZwClose(v6);
    }
  }
  return (char)v5;
}
