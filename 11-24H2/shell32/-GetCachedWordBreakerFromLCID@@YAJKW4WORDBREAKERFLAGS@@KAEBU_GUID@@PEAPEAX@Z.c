/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1800D4CA8
 * Callers:
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180325E90 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804B472C (-Init@CACWordBreaker@@QEAAJXZ.c)
 * Callees:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D49B0 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCachedWordBreakerFromLCID(
        const struct _GUID *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  unsigned int v6; // esi
  int LanguageResourcePool; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  void *v10; // [rsp+48h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-28h] BYREF

  v10 = 0LL;
  v6 = (unsigned int)a1;
  *a5 = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(a1, &v10);
  if ( LanguageResourcePool >= 0 )
  {
    v9 = 0LL;
    v11 = 0;
    LanguageResourcePool = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64, GUID *, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
                             v10,
                             v6,
                             a2,
                             260LL,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             &v9,
                             &v11);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(
                               v9,
                               &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)LanguageResourcePool;
}
