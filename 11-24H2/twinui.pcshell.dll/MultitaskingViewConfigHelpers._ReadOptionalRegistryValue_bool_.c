/*
 * XREFs of ??$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z
 * Callers:
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z
 * Callees:
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z
 */

char __fastcall MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(
        MultitaskingViewConfigHelpers *a1,
        const WCHAR *a2,
        bool *a3,
        unsigned int *a4)
{
  LSTATUS RegistryValue; // eax
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  RegistryValue = MultitaskingViewConfigHelpers::_ReadRegistryValue(a1, a2, (unsigned __int16 *)&v7, a4);
  if ( RegistryValue >= 0 )
  {
    LOBYTE(RegistryValue) = v7 != 0;
    *a3 = v7 != 0;
  }
  return RegistryValue;
}
