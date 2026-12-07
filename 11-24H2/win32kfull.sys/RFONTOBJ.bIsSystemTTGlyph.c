/*
 * XREFs of ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVUDCOBJ@@KPEAGK1@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RFONTOBJ::bIsSystemTTGlyph(RFONTOBJ *this, int a2)
{
  int v2; // edi
  __int64 SessionState; // rax
  unsigned int v5; // r10d
  __int64 v6; // r8
  int v8; // eax

  v2 = (unsigned __int16)a2;
  SessionState = W32GetSessionState((_DWORD)this, a2);
  v5 = 0;
  v6 = *(_QWORD *)(SessionState + 96);
  if ( *(_DWORD *)(*(_QWORD *)this + 716LL) )
  {
    v8 = *(unsigned __int16 *)(v6 + 14088);
    if ( (unsigned __int16)v2 >= (unsigned __int16)v8 && (unsigned __int16)v2 <= *(_WORD *)(v6 + 14090) )
    {
      return ((0x80000000 >> ((v2 - v8) % 32)) & *(_DWORD *)(*(_QWORD *)(v6 + 14096) + 4LL * ((v2 - v8) / 32))) != 0;
    }
  }
  return v5;
}
