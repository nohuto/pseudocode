/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802D4FA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(char *, const unsigned __int16 *, __int64, HICON *, HICON *, unsigned int))(*((_QWORD *)this - 1) + 48LL))(
           (char *)this - 8,
           a2,
           a3,
           a4,
           a5,
           a6);
}
