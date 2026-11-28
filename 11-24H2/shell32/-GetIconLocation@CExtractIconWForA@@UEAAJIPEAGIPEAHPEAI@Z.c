/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802BCD00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(
        CExtractIconWForA *this,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  const CHAR *v6; // rdi
  int v9; // ebx

  v6 = (char *)this + 24;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64, int *, unsigned int *))(**((_QWORD **)this + 2)
                                                                                          + 24LL))(
         *((_QWORD *)this + 2),
         a2,
         (char *)this + 24,
         260LL,
         a5,
         a6);
  if ( v9 >= 0 )
    SHAnsiToUnicode(v6, a3, a4);
  return (unsigned int)v9;
}
