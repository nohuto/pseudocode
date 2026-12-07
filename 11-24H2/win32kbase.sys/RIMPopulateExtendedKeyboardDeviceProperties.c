/*
 * XREFs of RIMPopulateExtendedKeyboardDeviceProperties
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?ReadDevicePropertyFromRegistry@@YA_NPEBGPEAX1JPEAJ@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRegOpenDeviceInstanceKey
 */

int __fastcall RIMPopulateExtendedKeyboardDeviceProperties(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  HANDLE v5; // rax
  void *v6; // rsi
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
  {
    v8 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 291);
  }
  v5 = RIMRegOpenDeviceInstanceKey((UNICODE_STRING *)a1, a2, a3);
  v6 = v5;
  if ( v5 )
  {
    v8 = 1;
    if ( ReadDevicePropertyFromRegistry(L"HasPhysicalKeys", v5, 0LL, 1, &v8) )
    {
      LOBYTE(v3) = v8 == 0;
      *(_DWORD *)(a1 + 500) = v3 | *(_DWORD *)(a1 + 500) & 0xFFFFFFFE;
    }
    LODWORD(v5) = ZwClose(v6);
  }
  return (int)v5;
}
