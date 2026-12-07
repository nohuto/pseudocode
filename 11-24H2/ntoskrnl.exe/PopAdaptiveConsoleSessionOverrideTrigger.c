/*
 * XREFs of PopAdaptiveConsoleSessionOverrideTrigger
 * Callers:
 *     PopAdaptiveWnfCallback
 *     PopSessionConnected
 *     PopSessionConnectedV2
 * Callees:
 *     PopDiagTraceAdaptiveOverrideTriggered
 */

void __fastcall PopAdaptiveConsoleSessionOverrideTrigger(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // r10

  v4 = 3LL * a2;
  *((_BYTE *)&unk_140F08360 + 8 * v4) = 1;
  *((_QWORD *)&unk_140F08360 + v4 + 1) = a1;
  *((_DWORD *)&unk_140F08360 + 2 * v4 + 4) = a3;
  *((_DWORD *)&unk_140F08360 + 2 * v4 + 5) = a4;
  PopDiagTraceAdaptiveOverrideTriggered();
}
