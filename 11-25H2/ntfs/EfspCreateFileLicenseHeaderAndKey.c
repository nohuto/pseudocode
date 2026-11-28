/*
 * XREFs of EfspCreateFileLicenseHeaderAndKey @ 0x1400BD0DC
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x140273E1C (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspCreateFileLicenseHeaderAndKey(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = EfspEnsureClipSpFunctionTableLoaded();
  if ( (int)result >= 0 )
  {
    if ( qword_1400987A0 )
      return qword_1400987A0(a1, a2, a3, a4, a5, a6, a7);
    else
      return 3221225659LL;
  }
  return result;
}
