/*
 * XREFs of ?_WindowEnumCallback@CFadeOut@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

char __fastcall CFadeOut::_WindowEnumCallback(CFade *a1, struct CWindowData *a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // ebx
  signed __int32 v6; // eax

  v4 = 0;
  if ( (a3 & 1) != 0
    && ((*((_DWORD *)a2 + 186) & 0xFFF) == 0x1A
     || (*((_DWORD *)a2 + 186) & 0xFFF) == 0x1B
     || (*((_DWORD *)a2 + 186) & 0xFFF) == 0x43) )
  {
    v6 = CFade::_FadeWindow(a1, a2, 0);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0x11B1u, 0LL);
    }
  }
  *a4 = v4;
  return 1;
}
