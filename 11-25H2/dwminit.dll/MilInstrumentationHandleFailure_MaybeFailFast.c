/*
 * XREFs of ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callers:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 * Callees:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall MilInstrumentationHandleFailure_MaybeFailFast(DWORD a1, const unsigned __int16 *a2, int a3, void *a4)
{
  unsigned int v6; // edi
  unsigned int v8; // ecx
  _DWORD *v9; // rax

  v6 = (unsigned int)a2;
  if ( a1 + 2003303422 <= 1 || a1 == -2003302654 || a1 == -2147024890 )
  {
    goto LABEL_17;
  }
  if ( ((unsigned __int8)a2 & 0x10) != 0 )
  {
    v8 = 0;
    v9 = &unk_180014D90;
    while ( *v9 != a1 )
    {
      ++v8;
      ++v9;
      if ( v8 >= 9 )
      {
        goto LABEL_8;
      }
    }
LABEL_17:
    ModuleFailFastForHRESULT(a1, a4);
  }
LABEL_8:
  if ( g_dwFailFastForThreadId
    && g_dwFailFastForThreadId == GetCurrentThreadId()
    && (g_hrFailFastExpectedError >= 0 || a1 == g_hrFailFastExpectedError) )
  {
    goto LABEL_17;
  }
  if ( (v6 & 4) != 0 )
  {
    DoStackCapture(a1, a3, (unsigned __int64)a4);
  }
  if ( (v6 & 1) != 0 )
  {
    MilInstrumentationBreak((const unsigned __int16 *)v6, a2);
  }
}
