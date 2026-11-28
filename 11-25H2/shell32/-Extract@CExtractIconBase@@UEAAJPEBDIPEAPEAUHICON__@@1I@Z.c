/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x1802D6780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-248h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return (*(__int64 (__fastcall **)(CExtractIconBase *, WCHAR *, _QWORD, HICON *, HICON *, unsigned int))(*(_QWORD *)this + 48LL))(
           this,
           pwszDst,
           a3,
           a4,
           a5,
           a6);
}
