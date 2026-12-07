/*
 * XREFs of MicrosoftTelemetryAssertTriggeredArgs
 * Callers:
 *     ??0CAudioStreamStateChanged@@QEAA@PEAVCAudioSession@@W4_AudioStreamState@@1PEAVCAudioStream@@PEBG@Z
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 *     ?FinalRelease@CAudioSession@@MEAAXXZ
 *     ?PreADGTermination@CAudioSrv@@EEAAXXZ
 *     ?RefreshConnectorFormats@EffectPack@@QEAAJXZ
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     ?StartStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall MicrosoftTelemetryAssertTriggeredArgs(__int64 a1, int a2, int a3, unsigned __int8 a4)
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+54h] [rbp-Ch]
  int v14; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExA(2u, "ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      ProcAddress = GetProcAddress(phModule, "MicrosoftTelemetryAssertTriggeredUM");
      if ( ProcAddress )
      {
        v11[1] = &_ImageBase;
        v11[3] = 1LL;
        v11[2] = retaddr;
        v11[0] = 11LL;
        v14 = a4;
        v11[4] = a1;
        v12 = a2;
        v13 = a3;
        LODWORD(ProcAddress) = ProcAddress(v11);
      }
    }
  }
  return (int)ProcAddress;
}
