/*
 * XREFs of PopArmIdlePhaseWatchdog
 * Callers:
 *     PopProcessSessionDisplayStateChange
 * Callees:
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopPdcAreAllPhasesDisengaged
 *     PopReleaseRwLock
 *     PopSnapSystemIdleContext
 *     ZwPowerInformation
 */

void __fastcall PopArmIdlePhaseWatchdog(int a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  int v3; // edi
  int v4; // eax
  int v5; // edi
  int InputBuffer; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h]
  int v8; // [rsp+40h] [rbp-9h]
  int v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+50h] [rbp+7h]
  __int64 v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+60h] [rbp+17h]
  __int64 *v13; // [rsp+68h] [rbp+1Fh]
  __int64 (__fastcall *v14)(__int64, int, __int64, __int64, __int64, __int64); // [rsp+78h] [rbp+2Fh]
  int *p_InputBuffer; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v17; // [rsp+C0h] [rbp+77h] BYREF

  v17 = 0LL;
  v16 = 0;
  v1 = PopPdcIdlePhaseWatchdogContext;
  v2 = a1;
  if ( PopPdcIdlePhaseWatchdogContext && PopPdcAreAllPhasesDisengaged() )
  {
    PopSnapSystemIdleContext(&v17, (unsigned int *)&v16);
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140F08668);
    v3 = v16;
    qword_140F08678 = v17;
    dword_140F08680 = v16;
    PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F08668);
    if ( (unsigned int)v2 <= 0x10 && (v4 = 69728, _bittest(&v4, v2)) )
    {
      v5 = PopIdleScanInterval + v3;
    }
    else
    {
      v5 = PopPdcIdlePhaseDefaultWatchdogTimeoutSeconds;
    }
    memset_0(&InputBuffer, 0, 0x60uLL);
    InputBuffer = 21;
    v7 = v1;
    v9 = 160;
    v10 = 2050LL;
    v8 = 1000 * v5;
    v12 = (unsigned int)PopEventProcessorEnabled;
    v13 = &PopPdcIdlePhaseWatchdogContext;
    p_InputBuffer = &InputBuffer;
    v14 = PopIdlePhaseWatchdogCallback;
    v11 = v2;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
}
