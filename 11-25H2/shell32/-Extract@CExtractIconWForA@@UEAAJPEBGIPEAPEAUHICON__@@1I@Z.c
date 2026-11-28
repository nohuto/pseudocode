/*
 * XREFs of ?Extract@CExtractIconWForA@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1802BE4E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconWForA::Extract(
        CExtractIconWForA *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, HICON *, HICON *, unsigned int))(**((_QWORD **)this + 2)
                                                                                            + 32LL))(
           *((_QWORD *)this + 2),
           (char *)this + 24,
           a3,
           a4,
           a5,
           a6);
}
