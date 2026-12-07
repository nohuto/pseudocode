/*
 * XREFs of ?Write@CAtlasEntry@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ?Update@CAtlasBitmapResource@@QEAAJV?$span@$$CBE$0?0@gsl@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateGradientStrip@CAtlasTexture@@QEAAXPEBVCAtlasEntry@@V?$span@$$CBE$0?0@gsl@@@Z
 */

__int64 __fastcall CAtlasEntry::Write(CAtlasTexture **a1, __int128 *a2)
{
  unsigned int v2; // ebx
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  if ( *a1 )
  {
    v4 = *a2;
    CAtlasTexture::UpdateGradientStrip(*a1, (__int64)a1, (__int64)&v4);
    return 0;
  }
  else
  {
    v2 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x2Cu, 0LL);
  }
  return v2;
}
