/*
 * XREFs of ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18015D510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractIconBase::GetIconLocation(
        CExtractIconBase *this,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  CDrvExtIconBase *v6; // r10
  __int64 (__fastcall *v7)(CDrvExtIconBase *, char, unsigned __int16 *, unsigned int, int *, unsigned int *); // rax

  v6 = (CExtractIconBase *)((char *)this - 8);
  v7 = *(__int64 (__fastcall **)(CDrvExtIconBase *, char, unsigned __int16 *, unsigned int, int *, unsigned int *))(*((_QWORD *)this - 1) + 40LL);
  if ( v7 == CDrvExtIconBase::_GetIconLocationW )
    return CDrvExtIconBase::_GetIconLocationW(v6, a2, a3, a4, a5, a6);
  else
    return ((__int64 (__fastcall *)(CDrvExtIconBase *, __int64, unsigned __int16 *))v7)(v6, a2, a3);
}
