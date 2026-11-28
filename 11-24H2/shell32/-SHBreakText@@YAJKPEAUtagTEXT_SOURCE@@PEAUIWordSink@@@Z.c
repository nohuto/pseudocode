/*
 * XREFs of ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180325E90
 * Callers:
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803250CC (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18058D504 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800D4CA8 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHBreakText(const struct _GUID *a1, struct tagTEXT_SOURCE *a2, struct IWordSink *a3, __int64 a4)
{
  int CachedWordBreakerFromLCID; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  CachedWordBreakerFromLCID = GetCachedWordBreakerFromLCID(a1, 4u, (__int64)a3, a4, &v8);
  if ( CachedWordBreakerFromLCID >= 0 )
  {
    CachedWordBreakerFromLCID = (*(__int64 (__fastcall **)(__int64, struct tagTEXT_SOURCE *, struct IWordSink *, _QWORD))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  a2,
                                  a3,
                                  0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)CachedWordBreakerFromLCID;
}
