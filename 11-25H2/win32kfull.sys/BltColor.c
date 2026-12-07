/*
 * XREFs of BltColor
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxRealDrawMenuItem
 * Callees:
 *     GreBitBltInternal
 *     GreSetBkColor
 *     GreSetTextColor
 */

__int64 __fastcall BltColor(
        Gre::Base *a1,
        __int64 a2,
        __int64 a3,
        LONG a4,
        LONG a5,
        int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10)
{
  __int64 v14; // rsi
  int v15; // r15d
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // edi

  v14 = 0LL;
  v15 = GreSetTextColor(a1, 0);
  v16 = GreSetBkColor(a1, 0xFFFFFF);
  if ( a2 )
  {
    v14 = GreSelectBrush((__int64)a1, a2);
  }
  v17 = a10;
  v18 = ((a10 & 1) != 0 ? 12060490 : 14812998) | 0x80000000;
  if ( (a10 & 2) == 0 )
  {
    v18 = (a10 & 1) != 0 ? 12060490 : 14812998;
  }
  if ( !a3 )
  {
    LOBYTE(v17) = -(a10 & 1);
    a3 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, (a10 & 1) != 0 ? 12060490 : 14812998) + 44480) + 80LL);
  }
  GreBitBltInternal((__int64)a1, a4, a5, a6, a7, a3, a8, a9, v18, 0xFFFFFFu, 0);
  if ( a2 )
  {
    GreSelectBrush((__int64)a1, v14);
  }
  GreSetTextColor(a1, v15);
  return GreSetBkColor(a1, v16);
}
