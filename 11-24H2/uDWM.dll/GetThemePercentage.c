/*
 * XREFs of ?GetThemePercentage@@YAJPEAXHHHPEAM@Z
 * Callers:
 *     ?GetNCAreaHelper@CTopLevelWindow@@CAJPEAXPEBH1PEAUWindowFrame@1@2@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall GetThemePercentage(void *a1, int a2, int a3, __int64 a4, float *a5)
{
  HRESULT ThemeInt; // eax
  unsigned __int32 v6; // ebx
  int piVal; // [rsp+58h] [rbp+20h] BYREF

  piVal = 0;
  ThemeInt = GetThemeInt(a1, a2, a3, 2432, &piVal);
  v6 = ThemeInt;
  if ( ThemeInt < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeInt, 0x3Bu, 0LL);
  }
  else
  {
    *a5 = (float)piVal / 100.0;
  }
  return v6;
}
