/*
 * XREFs of ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 * Callers:
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?GrepGetTextExtentW@@YAHAEAVUDCOBJ@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     bFToL
 */

__int64 __fastcall EPOINTFL::bToPOINTL(EPOINTFL *this, struct _POINTL *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  int v6; // r8d

  v5 = 0;
  if ( (unsigned int)bFToL(COERCE_DOUBLE((unsigned __int64)*(_DWORD *)this), (int *)a2, 6u)
    && (unsigned int)bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)this + 1)), &a2->y, v4) )
  {
    return (unsigned int)(v6 - 5);
  }
  return v5;
}
