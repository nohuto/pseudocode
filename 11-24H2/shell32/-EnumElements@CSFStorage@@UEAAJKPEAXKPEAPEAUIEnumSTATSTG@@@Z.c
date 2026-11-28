/*
 * XREFs of ?EnumElements@CSFStorage@@UEAAJKPEAXKPEAPEAUIEnumSTATSTG@@@Z @ 0x1805C5E70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSFStorage::EnumElements(
        CSFStorage *this,
        __int64 a2,
        void *a3,
        __int64 a4,
        struct IEnumSTATSTG **a5)
{
  struct IEnumSTATSTG *v6; // rax
  struct IEnumSTATSTG *v7; // rbx
  __int64 result; // rax

  v6 = (struct IEnumSTATSTG *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6->lpVtbl = (struct IEnumSTATSTGVtbl *)&CSFStorageEnum::`vftable';
    LODWORD(v6[1].lpVtbl) = 1;
    v6[2].lpVtbl = (struct IEnumSTATSTGVtbl *)((char *)this - 8);
    v6[3].lpVtbl = 0LL;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 8LL))((char *)this - 8);
  }
  else
  {
    v7 = 0LL;
  }
  result = v7 == 0LL ? 0x8007000E : 0;
  *a5 = v7;
  return result;
}
