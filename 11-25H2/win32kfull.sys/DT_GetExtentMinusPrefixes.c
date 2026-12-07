/*
 * XREFs of ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GreGetTextExtentW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 */

__int64 __fastcall DT_GetExtentMinusPrefixes(
        Gre::Base *a1,
        __m128i *SourceString,
        unsigned int a3,
        int a4,
        int a5,
        struct DRAWTEXTDATA *a6,
        int a7)
{
  struct tagTHREADINFO *v11; // rax
  struct DRAWTEXTDATA *v12; // r14
  struct tagTHREADINFO *v13; // rbp
  struct tagSIZE v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = 0LL;
  PtiCurrent();
  v11 = PtiCurrent();
  v12 = a6;
  v13 = v11;
  if ( *((_DWORD *)a6 + 15) && (unsigned int)CALL_LPK(v11) )
  {
    return xxxClientLpkDrawTextEx(a1, 0, 0, (const WCHAR *)SourceString, a3, 0, a4, (__int64)v12, 1, a7);
  }
  if ( (unsigned int)CALL_LPK(v13) )
  {
    xxxClientGetTextExtentPointW(a1, (PCWSTR)SourceString, a3, &v15);
  }
  else
  {
    GreGetTextExtentW((__int64)a1, SourceString, a3, &v15);
  }
  return (unsigned int)v15.cx;
}
