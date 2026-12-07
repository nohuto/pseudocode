/*
 * XREFs of PopCreateIdlePhaseWatchdog
 * Callers:
 *     PoInitSystem
 * Callees:
 *     memset_0
 *     ZwPowerInformation
 */

__int64 PopCreateIdlePhaseWatchdog()
{
  __int64 result; // rax
  int InputBuffer; // [rsp+30h] [rbp-68h] BYREF
  int v2; // [rsp+34h] [rbp-64h] BYREF
  __int64 OutputBuffer; // [rsp+A0h] [rbp+8h] BYREF

  OutputBuffer = 0LL;
  memset_0(&v2, 0, 0x5CuLL);
  InputBuffer = 21;
  ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u);
  result = OutputBuffer;
  xmmword_140F08668 = 0LL;
  *(_QWORD *)&xmmword_140F08668 = 0LL;
  PopPdcIdlePhaseWatchdogContext = OutputBuffer;
  return result;
}
