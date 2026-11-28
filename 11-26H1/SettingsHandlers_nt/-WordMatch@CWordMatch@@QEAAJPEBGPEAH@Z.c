/*
 * XREFs of ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x180232328
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802346B4 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180231C40 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 */

__int64 __fastcall CWordMatch::WordMatch(struct IWordSink *this, const WCHAR *a2, int *a3)
{
  __int64 v5; // rax
  const struct _GUID *lpVtbl_low; // rcx
  __int64 result; // rax
  tagTEXT_SOURCE v8; // [rsp+20h] [rbp-28h] BYREF

  v8.awcBuffer = a2;
  v8.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v8.iCur = 0;
  v5 = -1LL;
  LODWORD(this[68].lpVtbl) = 0;
  do
    ++v5;
  while ( a2[v5] );
  lpVtbl_low = (const struct _GUID *)LODWORD(this[69].lpVtbl);
  v8.iEnd = v5;
  result = SHBreakText(lpVtbl_low, &v8, this);
  *a3 = (int)this[68].lpVtbl;
  return result;
}
