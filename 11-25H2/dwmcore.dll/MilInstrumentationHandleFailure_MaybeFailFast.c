/*
 * XREFs of ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callers:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?IsFailFastTriggered@@YA_NXZ
 *     ?IsOOM@@YA_NJ@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall MilInstrumentationHandleFailure_MaybeFailFast(DWORD a1, char a2, int a3, void *a4)
{
  char v8; // dl

  if ( a1 + 2003303422 <= 1
    || a1 == -2147024890
    || a1 == -2003302654
    || (a2 & 0x10) != 0 && IsOOM(a1)
    || IsFailFastTriggered() && (g_hrFailFastExpectedError >= 0 || a1 == g_hrFailFastExpectedError) )
  {
    ModuleFailFastForHRESULT(a1, a4);
  }
  if ( (a2 & 4) != 0 )
  {
    DoStackCapture(a1, a3, (unsigned __int64)a4);
  }
  if ( (a2 & 1) != 0 )
  {
    MilInstrumentationBreak(a2, v8);
  }
}
