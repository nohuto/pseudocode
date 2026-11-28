/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x180237018
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804BC7B4 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x1802367E4 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `eh vector copy constructor iterator'(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        void (*a5)(void *, void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a4; ++i )
  {
    ((void (__fastcall *)(char *, char *))a5)(a1, a2);
    a1 += a3;
    a2 += a3;
  }
}
