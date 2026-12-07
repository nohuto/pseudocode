/*
 * XREFs of ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 * Callees:
 *     GreExtTextOutW
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreSetGraphicsMode
 *     GreSetTextAlign
 */

__int64 __fastcall FlipUserTextOutW(Gre::Base *a1, int a2, unsigned int a3, unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  int v10; // r14d
  int TextAlign; // eax
  int v12; // ebp

  if ( (GreGetLayout(a1) & 1) != 0 && (unsigned __int16)(*a4 - 97) <= 1u )
  {
    v8 = 0;
    v10 = GreSetGraphicsMode((__int64)a1, 1);
    if ( v10 )
    {
      TextAlign = GreGetTextAlign((__int64)a1);
      v12 = TextAlign;
      if ( (TextAlign & 6) != 6 )
      {
        GreSetTextAlign((__int64)a1, TextAlign ^ 2);
      }
      v8 = GreExtTextOutW((__int64)a1, a2, a3, 0, 0LL, a4, 1u);
      GreSetGraphicsMode((__int64)a1, v10);
      GreSetTextAlign((__int64)a1, v12);
    }
  }
  else
  {
    return (unsigned int)GreExtTextOutW((__int64)a1, a2, a3, 0, 0LL, a4, 1u);
  }
  return v8;
}
